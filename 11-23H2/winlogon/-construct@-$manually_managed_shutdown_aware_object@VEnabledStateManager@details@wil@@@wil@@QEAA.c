/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14001CF18
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001C30 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_1400E36E8 = 0LL;
  SRWLock.Ptr = 0LL;
  byte_1400E36F0 = 0;
  xmmword_1400E36F8 = 0LL;
  xmmword_1400E3708 = 0LL;
  xmmword_1400E3718 = 0LL;
  xmmword_1400E3728 = 0LL;
  xmmword_1400E3738 = 0LL;
  return result;
}
