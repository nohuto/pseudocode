/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  pti = 0LL;
  stru_18054B010.Ptr = 0LL;
  byte_18054B020 = 0;
  xmmword_18054B028 = 0LL;
  xmmword_18054B038 = 0LL;
  xmmword_18054B048 = 0LL;
  xmmword_18054B058 = 0LL;
  xmmword_18054B068 = 0LL;
  return result;
}
