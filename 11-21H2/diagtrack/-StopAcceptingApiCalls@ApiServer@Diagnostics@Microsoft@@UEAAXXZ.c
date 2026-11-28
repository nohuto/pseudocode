/*
 * XREFs of ?StopAcceptingApiCalls@ApiServer@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802A0AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z @ 0x1802A0B24 (-StopAcceptingApiCallsForEndpoint@ApiServer@Diagnostics@Microsoft@@IEAAJPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ApiServer::StopAcceptingApiCalls(Microsoft::Diagnostics::ApiServer *this)
{
  void **v1; // rdi
  void **i; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)*((_QWORD *)this + 3);
  for ( i = (void **)*((_QWORD *)this + 2); i != v1; ++i )
  {
    v3 = Microsoft::Diagnostics::ApiServer::StopAcceptingApiCallsForEndpoint(this, *i);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x64,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        (const char *)(unsigned int)v3);
  }
}
