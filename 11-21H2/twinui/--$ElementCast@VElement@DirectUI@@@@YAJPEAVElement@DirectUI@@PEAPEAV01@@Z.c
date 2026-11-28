/*
 * XREFs of ??$ElementCast@VElement@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAV01@@Z @ 0x1802A07A8
 * Callers:
 *     ?_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z @ 0x1802A13B0 (-_InitializeDescription@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@_N@Z.c)
 *     ?_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802A15EC (-_SetupAppList@CLockScreenApplicationFlyout@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___::DoInvoke @ 0x18036CDE0 (CSafeElementProxy--InvokeHelper__lambda_80c69f48724afa59190fadebbc055f5f___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::DoInvoke @ 0x180371490 (CSafeElementProxy--InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___--DoInvoke.c)
 *     _lambda_ef1c64afe677518549849ba07ff2c8f4_::operator() @ 0x1803972A0 (_lambda_ef1c64afe677518549849ba07ff2c8f4_--operator().c)
 *     CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::DoInvoke @ 0x180397800 (CSafeElementProxy--InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_547110194625afb30e1346eed892b91c___::DoInvoke @ 0x18042E9E0 (CSafeElementProxy--InvokeHelper__lambda_547110194625afb30e1346eed892b91c___--DoInvoke.c)
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::DoInvoke @ 0x18042EA60 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--DoInvoke.c)
 * Callees:
 *     ??$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z @ 0x1802A0890 (--$element_cast@VElement@DirectUI@@@@YAPEAVElement@DirectUI@@PEAV01@@Z.c)
 */

__int64 __fastcall ElementCast<DirectUI::Element>(__int64 a1, __int64 *a2)
{
  __int64 v3; // rax

  v3 = element_cast<DirectUI::Element>();
  *a2 = v3;
  return v3 == 0 ? 0x80004005 : 0;
}
