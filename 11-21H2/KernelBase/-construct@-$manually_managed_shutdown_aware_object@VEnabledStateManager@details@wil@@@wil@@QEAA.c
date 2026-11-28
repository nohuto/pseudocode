/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x1800BD9C8
 * Callers:
 *     WilInitialize @ 0x18003461C (WilInitialize.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  qword_18033A9F0 = 0LL;
  qword_18033A9E8 = 0LL;
  byte_18033A9F8 = 0;
  xmmword_18033AA00 = 0LL;
  xmmword_18033AA10 = 0LL;
  xmmword_18033AA20 = 0LL;
  xmmword_18033AA30 = 0LL;
  xmmword_18033AA40 = 0LL;
  return result;
}
