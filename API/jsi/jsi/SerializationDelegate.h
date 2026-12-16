#pragma once

#include <jsi/jsi.h>

#ifdef JSI_UNSTABLE
namespace facebook::jsi {

class JSI_EXPORT IDelegatedSerialization : public ICast {
 public:
  static constexpr UUID uuid{
      0xab9ae324, 0x4acf, 0x478e, 0xb876, 0xb810384677ef};

  using Write = std::function<bool(uint32_t, const Value&)>;
  using Read = std::function<Value(uint32_t)>;

  virtual std::shared_ptr<Serialized> serializeWithDelegate(
      const Value& value,
      const Write& write) = 0;
  virtual Value deserializeWithDelegate(
      const std::shared_ptr<Serialized>& serialized,
      const Read& read) = 0;

 protected:
  ~IDelegatedSerialization() = default;
};

}
#endif
