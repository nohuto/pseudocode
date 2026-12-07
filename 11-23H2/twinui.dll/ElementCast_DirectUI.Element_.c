/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z
 *     _lambda_ef1c64afe677518549849ba07ff2c8f4_::operator()
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke
 *     CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<DirectUI::Element>(a1);
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
