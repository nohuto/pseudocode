/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180071F7C
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180001350 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  pti = 0LL;
  stru_18054C030.Ptr = 0LL;
  byte_18054C040 = 0;
  xmmword_18054C048 = 0LL;
  xmmword_18054C058 = 0LL;
  xmmword_18054C068 = 0LL;
  xmmword_18054C078 = 0LL;
  xmmword_18054C088 = 0LL;
  return result;
}
