/*
 * XREFs of _lambda_f6051e7abcb519807fd549452bdbeaf0_::operator() @ 0x18020EC68
 * Callers:
 *     wil::details::lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___::_lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___ @ 0x18020EC48 (wil--details--lambda_call__lambda_f6051e7abcb519807fd549452bdbeaf0___--_lambda_call__lambda_f605.c)
 *     ?SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x18020EE9C (-SendFile@IAgentIoReceiver@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@AEAV-$basic_string@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180007780 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_f6051e7abcb519807fd549452bdbeaf0_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const WCHAR *v3; // rax
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF
  const WCHAR *v5; // [rsp+60h] [rbp+18h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 32772LL) )
  {
    v3 = *(const WCHAR **)(v1 + 8);
    v4 = **(_QWORD **)(v1 + 16);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v5 = v3;
    v6 = *(_QWORD *)v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
      v0,
      (int)&unk_1803E979C,
      v1,
      v2,
      &v6,
      &v5,
      (__int64)&v4);
  }
}
