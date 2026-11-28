/*
 * XREFs of ?StopSessionByName@EtwSession@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027A850
 * Callers:
 *     ?StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18027A418 (-StartNew@EtwSession@Diagnostics@Microsoft@@QEAAXAEAU_EVENT_TRACE_PROPERTIES@@V-$basic_string_vi.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018A7B4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180279908 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180279CC0 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::EtwSession::StopSessionByName(
        Microsoft::Diagnostics::EtwSession *this,
        _OWORD *a2)
{
  gsl::details *v4; // rcx
  DWORD v5; // edi
  unsigned int v6; // eax
  const char *v7; // r9
  int v8; // ebx
  unsigned int v9[4]; // [rsp+20h] [rbp-B8h] BYREF
  _EVENT_TRACE_PROPERTIES v10; // [rsp+30h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  memset_0(&v10, 0, sizeof(v10));
  v10.Wnode.BufferSize = 120;
  v5 = 50;
  v10.Wnode.Flags = 0x20000;
  while ( 1 )
  {
    *(_OWORD *)v9 = *a2;
    v6 = Microsoft::Diagnostics::EtwSession::DoControlTrace(v4, (__m128i *)v9, &v10, 1u);
    v8 = v6;
    if ( v6 == 4201 || v6 == 234 || v6 == 1502 )
      break;
    if ( v6 != 2402 )
    {
      if ( v6 )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          630LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v6);
      Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v8);
      return;
    }
    v5 *= 2;
    if ( v5 >= 0x1D4C0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x27E,
        (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        v7);
    Sleep(v5);
  }
}
