/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18027A74C
 * Callers:
 *     wil::details::lambda_call__lambda_71e54637a0961e77eb2200d719d15888___::_lambda_call__lambda_71e54637a0961e77eb2200d719d15888___ @ 0x180269900 (wil--details--lambda_call__lambda_71e54637a0961e77eb2200d719d15888___--_lambda_call__lambda_71e5.c)
 *     wil::details::lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___::_lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x180269990 (wil--details--lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___--_lambda_call__lambda_d2b9.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026C848 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___::_lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x18026F004 (wil--details--lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___--_lambda_call__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180270208 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x1800016D0 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018A7B4 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x180279884 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x180279CC0 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(Microsoft::Diagnostics::EtwSession *this, __int64 a2)
{
  unsigned int v3; // eax
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  Microsoft::Diagnostics::EtwSession *v7; // rcx
  __int64 v8; // rax
  Microsoft::Diagnostics::EtwSession *v9; // rax
  Microsoft::Diagnostics::EtwSession *v11; // [rsp+30h] [rbp-18h] BYREF
  __int16 v12; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x18027A847LL);
  }
  v3 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v4 = v3;
  if ( !v3
    || (wil::details::in1diag3::_Log_Win32(
          retaddr,
          123LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v3),
        v4 != 4201)
    && v4 != 234 )
  {
    if ( v4 != 1502 && v4 != 2402 )
      Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v4);
  }
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 128LL) )
  {
    v7 = this;
    v8 = *((_QWORD *)this + 2);
    if ( *((_QWORD *)this + 3) >= 8uLL )
      v7 = *(Microsoft::Diagnostics::EtwSession **)this;
    v11 = v7;
    v12 = 2 * v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      (__int64)v7,
      (int)&unk_1803AD255,
      v5,
      v6,
      (__int64 *)&v11);
  }
  *((_QWORD *)this + 4) = 0LL;
  v9 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v9 = *(Microsoft::Diagnostics::EtwSession **)this;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)v9 = 0;
  return v4 != 4201;
}
