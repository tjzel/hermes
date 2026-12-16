#pragma once

#include <jsi/jsi.h>

#ifdef JSI_UNSTABLE
namespace facebook::jsi {

class JSI_EXPORT IDelegatedSerialization : public ICast {
 public:
  static constexpr UUID uuid{
      0x25a70f8d, 0xf93d, 0x462a, 0xaac5, 0xb7bea6d50f92};

  using Write = std::function<bool(uint32_t, const Value&)>;
  using Read = std::function<Value(uint32_t)>;

  virtual bool isProxy(const Value& value) const = 0;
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
