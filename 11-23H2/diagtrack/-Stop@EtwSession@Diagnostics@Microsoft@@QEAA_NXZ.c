/*
 * XREFs of ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1802B334C
 * Callers:
 *     wil::details::lambda_call__lambda_71e54637a0961e77eb2200d719d15888___::_lambda_call__lambda_71e54637a0961e77eb2200d719d15888___ @ 0x180287EBC (wil--details--lambda_call__lambda_71e54637a0961e77eb2200d719d15888___--_lambda_call__lambda_71e5.c)
 *     wil::details::lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___::_lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___ @ 0x180287F4C (wil--details--lambda_call__lambda_d2b9badd99056a61931fdf294954f96c___--_lambda_call__lambda_d2b9.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180289AAC (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ @ 0x18028B2D8 (-SwitchSessionToLogFile@ETWConsumer@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___::_lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___ @ 0x1802A7808 (wil--details--lambda_call__lambda_ee4e0419a2c71499f355d5395ebee571___--_lambda_call__lambda_ee4e.c)
 *     ?ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A8A78 (-ListenerThreadProc@AgentETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@@Z @ 0x180001870 (--$Write@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18017B1F0 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x1802B2D4C (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z.c)
 *     ?HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z @ 0x1802B2FC4 (-HandleEtwWin32IfFailed@EtwSession@Diagnostics@Microsoft@@AEBAXK@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::EtwSession::Stop(Microsoft::Diagnostics::EtwSession *this, __int64 a2)
{
  unsigned int v3; // eax
  int v4; // edi
  _QWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  Microsoft::Diagnostics::EtwSession *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  __int16 v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int16 v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( !*((_QWORD *)this + 4) )
  {
    _o_terminate(this, a2);
    __debugbreak();
    JUMPOUT(0x1802B3457LL);
  }
  v3 = Microsoft::Diagnostics::EtwSession::DoControlTrace(this);
  v4 = v3;
  if ( !v3
    || (wil::details::in1diag3::_Log_Win32(
          retaddr,
          121LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwsession.cpp",
          (const char *)v3),
        v4 != 4201)
    && v4 != 234
    && v4 != 1502 )
  {
    if ( v4 != 2402 )
      Microsoft::Diagnostics::EtwSession::HandleEtwWin32IfFailed(this, v4);
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 128LL) )
  {
    std::wstring::operator std::wstring_view(this, &v12);
    std::wstring::operator std::wstring_view(v5, &v10);
    v11 = 2 * v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary>(
      v10,
      (int)&unk_1803F71AC,
      v6,
      v7,
      &v10);
  }
  *((_QWORD *)this + 4) = 0LL;
  v8 = this;
  if ( *((_QWORD *)this + 3) >= 8uLL )
    v8 = *(Microsoft::Diagnostics::EtwSession **)this;
  *((_QWORD *)this + 2) = 0LL;
  *(_WORD *)v8 = 0;
  return v4 != 4201;
}
