/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008E1DC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x180002D70 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_180826AA8 = 0LL;
  stru_180826AA0.Ptr = 0LL;
  byte_180826AB0 = 0;
  xmmword_180826AB8 = 0LL;
  xmmword_180826AC8 = 0LL;
  xmmword_180826AD8 = 0LL;
  xmmword_180826AE8 = 0LL;
  xmmword_180826AF8 = 0LL;
  return result;
}
