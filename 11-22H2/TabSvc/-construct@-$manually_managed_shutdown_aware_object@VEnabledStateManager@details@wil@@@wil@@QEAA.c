/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B8C0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015B0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  SRWLock.Ptr = 0LL;
  qword_18003BE00 = 0LL;
  byte_18003BE08 = 0;
  xmmword_18003BE10 = 0LL;
  xmmword_18003BE20 = 0LL;
  xmmword_18003BE30 = 0LL;
  xmmword_18003BE40 = 0LL;
  xmmword_18003BE50 = 0LL;
  return result;
}
