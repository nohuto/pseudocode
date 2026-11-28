/*
 * XREFs of ?construct@?$manually_managed_shutdown_aware_object@VEnabledStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14001DEDC
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_enabledStateManager__ @ 0x140001010 (wil--details--_dynamic_initializer_for__g_enabledStateManager__.c)
 * Callees:
 *     <none>
 */

__int64 wil::manually_managed_shutdown_aware_object<wil::details::EnabledStateManager>::construct()
{
  __int64 result; // rax

  result = 0LL;
  wil::details::g_enabledStateManager = 1;
  pti = 0LL;
  SRWLock.Ptr = 0LL;
  byte_1400CB578 = 0;
  unk_1400CB580 = 0LL;
  *(_OWORD *)&Source = 0LL;
  xmmword_1400CB5A0 = 0LL;
  xmmword_1400CB5B0 = 0LL;
  xmmword_1400CB5C0 = 0LL;
  return result;
}
