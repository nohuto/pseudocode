/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18000B2A0
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x1800015C0 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  SRWLock.Ptr = 0LL;
  qword_18003EE30 = 0LL;
  byte_18003EE38 = 0;
  xmmword_18003EE40 = 0LL;
  xmmword_18003EE50 = 0LL;
  xmmword_18003EE60 = 0LL;
  xmmword_18003EE70 = 0LL;
  xmmword_18003EE80 = 0LL;
  return result;
}
