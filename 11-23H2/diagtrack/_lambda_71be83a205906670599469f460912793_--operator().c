/*
 * XREFs of _lambda_71be83a205906670599469f460912793_::operator() @ 0x1801F5C10
 * Callers:
 *     wil::details::lambda_call__lambda_71be83a205906670599469f460912793___::_lambda_call__lambda_71be83a205906670599469f460912793___ @ 0x1801F4BC0 (wil--details--lambda_call__lambda_71be83a205906670599469f460912793___--_lambda_call__lambda_71be.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180205ED0 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800912A0 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void lambda_71be83a205906670599469f460912793_::operator()()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  const WCHAR *v3; // rax
  const WCHAR *v4; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    v3 = *(const WCHAR **)v1;
    if ( *(_QWORD *)(*(_QWORD *)v1 + 24LL) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    v4 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      v0,
      byte_1803E917A,
      v1,
      v2,
      &v4);
  }
}
