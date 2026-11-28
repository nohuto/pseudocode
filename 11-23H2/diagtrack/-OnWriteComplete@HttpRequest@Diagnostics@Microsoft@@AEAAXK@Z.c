/*
 * XREFs of ?OnWriteComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXK@Z @ 0x1800FF29C
 * Callers:
 *     ?WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18003FF9C (-WinHttpCompletionCallback@HttpRequest@Diagnostics@Microsoft@@AEAAXPEAXKV-$span@$$CBW4byte@gsl@@.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall Microsoft::Diagnostics::HttpRequest::OnWriteComplete(
        Microsoft::Diagnostics::HttpRequest *this,
        unsigned int a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // r8
  const char *v7; // r9
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 28) + a2;
  *((_QWORD *)this + 28) = v2;
  v3 = *((_QWORD *)this + 8);
  v4 = *((_QWORD *)this + 7);
  v5 = (void *)*((_QWORD *)this + 17);
  if ( v2 >= v3 - v4 )
  {
    if ( !WinHttpReceiveResponse(v5, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F4,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v8);
  }
  else
  {
    v6 = v3 - v4 - v2;
    if ( v6 > 0x2000 )
      LODWORD(v6) = 0x2000;
    if ( !WinHttpWriteData(v5, (LPCVOID)(v2 + v4), v6, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1FA,
        (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
        v7);
  }
}
