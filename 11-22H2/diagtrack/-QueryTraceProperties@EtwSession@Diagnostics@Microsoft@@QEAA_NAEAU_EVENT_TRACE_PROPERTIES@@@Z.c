/*
 * XREFs of ?QueryTraceProperties@EtwSession@Diagnostics@Microsoft@@QEAA_NAEAU_EVENT_TRACE_PROPERTIES@@@Z @ 0x180143DF8
 * Callers:
 *     ?EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180143C18 (-EnsureSessionIsRunning@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$28 @ 0x1803654A0 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$28.c)
 * Callees:
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180143E8C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017B960 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802B4264 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

char __fastcall Microsoft::Diagnostics::EtwSession::QueryTraceProperties(
        Microsoft::Diagnostics::EtwSession *this,
        struct _EVENT_TRACE_PROPERTIES *a2)
{
  unsigned int v3; // eax
  unsigned int v4; // edi
  Microsoft::Diagnostics::EtwSession *v5; // rax
  unsigned int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x180143E86LL);
  }
  v3 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, a2, 0);
  v4 = v3;
  if ( v3 == 4201 )
  {
    *((_QWORD *)this + 4) = 0LL;
    v5 = this;
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v5 = *(Microsoft::Diagnostics::EtwSession **)this;
    *((_QWORD *)this + 2) = 0LL;
    *(_WORD *)v5 = 0;
    return 0;
  }
  else
  {
    if ( v3 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        (void *)0xE5,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
        (const char *)v3,
        v7);
    Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v4);
    return 1;
  }
}
