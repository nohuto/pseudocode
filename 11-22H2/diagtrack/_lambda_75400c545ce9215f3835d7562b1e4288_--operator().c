/*
 * XREFs of _lambda_75400c545ce9215f3835d7562b1e4288_::operator() @ 0x1801F6EE0
 * Callers:
 *     wil::details::lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___::_lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___ @ 0x1801F5DB0 (wil--details--lambda_call__lambda_75400c545ce9215f3835d7562b1e4288___--_lambda_call__lambda_7540.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180096A30 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

void lambda_75400c545ce9215f3835d7562b1e4288_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const WCHAR *v3; // rax
  const WCHAR *v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
  {
    v3 = *(const WCHAR **)v1;
    if ( *(_QWORD *)(*(_QWORD *)v1 + 24LL) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v4 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v0,
      byte_1803EAF81,
      v1,
      v2,
      &v4);
  }
}
