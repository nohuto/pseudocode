/*
 * XREFs of IsKeyboardDelegationEnabledForThread
 * Callers:
 *     NtUserGetAsyncKeyState
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     ?IsDelegationEnabledForThread@InputDelegation@@YA_NPEBUtagTHREADINFO@@@Z
 */

bool __fastcall IsKeyboardDelegationEnabledForThread(PETHREAD *a1, const struct tagTHREADINFO *a2)
{
  return (*(&InputDelegation::CInputDelegationInfo::gInstance + 8) & 1) != 0
      && InputDelegation::IsDelegationEnabledForThread(a1, a2);
}
