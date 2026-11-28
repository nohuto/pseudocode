/*
 * XREFs of _Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor$0 @ 0x180365434
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::ETWConsumer::InitializeTraceProperties_::_1_::dtor_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 768),
           a2,
           a3,
           a4);
}
