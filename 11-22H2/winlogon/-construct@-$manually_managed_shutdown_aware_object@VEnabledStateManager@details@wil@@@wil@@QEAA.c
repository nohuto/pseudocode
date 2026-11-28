/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14001CF08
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
  qword_1400E26E8 = 0LL;
  SRWLock.Ptr = 0LL;
  byte_1400E26F0 = 0;
  xmmword_1400E26F8 = 0LL;
  xmmword_1400E2708 = 0LL;
  xmmword_1400E2718 = 0LL;
  xmmword_1400E2728 = 0LL;
  xmmword_1400E2738 = 0LL;
  return result;
}
