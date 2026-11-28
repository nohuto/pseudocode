/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180087484
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001150 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180550160 = 0LL;
  stru_180550158.Ptr = 0LL;
  byte_180550168 = 0;
  unk_180550170 = 0LL;
  xmmword_180550180 = 0LL;
  xmmword_180550190 = 0LL;
  xmmword_1805501A0 = 0LL;
  xmmword_1805501B0 = 0LL;
  return result;
}
