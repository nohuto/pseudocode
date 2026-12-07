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
  qword_1400D0518 = 0LL;
  qword_1400D0510 = 0LL;
  byte_1400D0520 = 0;
  xmmword_1400D0528 = 0LL;
  xmmword_1400D0538 = 0LL;
  xmmword_1400D0548 = 0LL;
  xmmword_1400D0558 = 0LL;
  xmmword_1400D0568 = 0LL;
  return result;
}
