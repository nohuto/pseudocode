/*
 * XREFs of ??1ImpersonationScope@@QEAA@XZ @ 0x180052BE0
 * Callers:
 *     ??R?$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z @ 0x180052BB0 (--R-$default_delete@VImpersonationScope@@@std@@QEBAXPEAVImpersonationScope@@@Z.c)
 *     _lambda_2eb6c59614033fa2ab2477c798ae4e1a_::operator() @ 0x1801AD944 (_lambda_2eb6c59614033fa2ab2477c798ae4e1a_--operator().c)
 *     __lambda_8daef288755b9da012f720622b2a28be_::operator()_::_1_::dtor$0 @ 0x18030D71A (__lambda_8daef288755b9da012f720622b2a28be_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$4 @ 0x1803156D2 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::HttpRequest::DoSendRequest_::_1_::dtor$0 @ 0x1803156E4 (_Microsoft--Diagnostics--HttpRequest--DoSendRequest_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpConnection::HttpConnection_::_1_::dtor$4 @ 0x1803158F9 (_Microsoft--Diagnostics--HttpConnection--HttpConnection_--_1_--dtor$4.c)
 *     __lambda_2eb6c59614033fa2ab2477c798ae4e1a_::operator()_::_1_::dtor$0 @ 0x18031CBB3 (__lambda_2eb6c59614033fa2ab2477c798ae4e1a_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall ImpersonationScope::~ImpersonationScope(ImpersonationScope *this)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !RevertToSelf() )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x1E,
      (int)"onecore\\Base\\telemetry\\utc\\include\\ImpersonationScope.h",
      v2);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(this);
}
