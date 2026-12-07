/*
 * XREFs of _lambda_c0fc6fb800062325faa1e93411aa95ee_::operator()
 * Callers:
 *     wil::details::lambda_call__lambda_c0fc6fb800062325faa1e93411aa95ee___::_lambda_call__lambda_c0fc6fb800062325faa1e93411aa95ee___
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@AudioSrvTelemetryProvider@@SAQEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall lambda_c0fc6fb800062325faa1e93411aa95ee_::operator()(__int64 a1)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 *v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v2 = AudioSrvTelemetryProvider::Provider(a1);
  if ( *(_DWORD *)v2 > 4u )
  {
    LOBYTE(v2) = tlgKeywordOn((__int64)v2, 2LL, v3, v2);
    if ( (_BYTE)v2 )
    {
      v6 = *(__int64 **)a1;
      LODWORD(v8) = **(_DWORD **)(a1 + 8);
      v9 = *v6;
      LOBYTE(v2) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
                     v5,
                     (unsigned __int8 *)dword_180191532,
                     v4,
                     v5,
                     (const WCHAR **)&v9,
                     (__int64)&v8);
    }
  }
  return (char)v2;
}
