/*
 * XREFs of _Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor$5 @ 0x180365310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **__fastcall Microsoft::Diagnostics::AgentETWConsumer::LoadSettingsFromHost_::_1_::dtor_5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  return Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>(
           (struct Microsoft::Diagnostics::ISettingReceiver *)(a2 + 496),
           a2,
           a3,
           a4);
}
