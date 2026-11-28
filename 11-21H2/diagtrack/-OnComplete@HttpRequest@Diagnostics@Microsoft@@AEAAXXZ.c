/*
 * XREFs of ?OnComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FE16C
 * Callers:
 *     ?OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800FE034 (-OnReadComplete@HttpRequest@Diagnostics@Microsoft@@AEAAXV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18005F610 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23@@Z @ 0x1800FD96C (-OnTerminalStateReached@HttpRequest@Diagnostics@Microsoft@@AEAAXVHttpRequestDestructionReason@23.c)
 *     ?set@?$task_completion_event@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurrency@@QEBA_NV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FE558 (-set@-$task_completion_event@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@Concurren.c)
 *     _lambda_69e9f3ff6757a2c5b8918485d6830da2_::operator() @ 0x1800FE7F8 (_lambda_69e9f3ff6757a2c5b8918485d6830da2_--operator().c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::HttpRequest::OnComplete(HINTERNET *this)
{
  DWORD **v2; // rdi
  const char *v3; // r9
  DWORD *v4; // rdx
  const char *v5; // r9
  __int64 v6; // rax
  const char *v7; // r9
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int128 Buffer; // [rsp+50h] [rbp-20h] BYREF
  HGLOBAL hMem; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  DWORD dwBufferLength; // [rsp+90h] [rbp+20h] BYREF
  DWORD lpdwBufferLength; // [rsp+98h] [rbp+28h] BYREF
  DWORD v14; // [rsp+A0h] [rbp+30h] BYREF
  HINTERNET *v15; // [rsp+A8h] [rbp+38h] BYREF

  dwBufferLength = 4;
  v2 = (DWORD **)(this + 36);
  if ( !WinHttpQueryHeaders(this[17], 0x20000013u, 0LL, (char *)this[36] + 64, &dwBufferLength, 0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x234,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v3);
  lpdwBufferLength = 4;
  WinHttpQueryHeaders(this[17], 0x20000024u, 0LL, *v2 + 26, &lpdwBufferLength, 0LL);
  v15 = this;
  lambda_69e9f3ff6757a2c5b8918485d6830da2_::operator()(&v15, 22LL, *v2);
  lambda_69e9f3ff6757a2c5b8918485d6830da2_::operator()(&v15, 54LL, *v2 + 18);
  v4 = *v2;
  if ( ((*v2)[16] == 407 || v4[16] == 401) && !WinHttpQueryAuthSchemes(this[17], v4 + 28, v4 + 29, v4 + 30) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x264,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v7);
  Buffer = 0LL;
  hMem = 0LL;
  v14 = 24;
  if ( !WinHttpQueryOption(this[17], 0x26u, &Buffer, &v14) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x278,
      (unsigned int)"onecore\\base\\telemetry\\http\\lib\\httprequest.cpp",
      v5);
  if ( *((_QWORD *)&Buffer + 1) )
    std::wstring::assign((void **)*v2 + 16, *((_WORD **)&Buffer + 1));
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    &v8,
    v2);
  Concurrency::task_completion_event<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::set(this + 38, v6);
  Microsoft::Diagnostics::HttpRequest::OnTerminalStateReached((__int64)this, 2);
  if ( *((_QWORD *)&Buffer + 1) )
    GlobalFree(*((HGLOBAL *)&Buffer + 1));
  if ( hMem )
    GlobalFree(hMem);
}
