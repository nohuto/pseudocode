/*
 * XREFs of _lambda_71be83a205906670599469f460912793_::operator() @ 0x1801E995C
 * Callers:
 *     wil::details::lambda_call__lambda_71be83a205906670599469f460912793___::_lambda_call__lambda_71be83a205906670599469f460912793___ @ 0x1801E8D54 (wil--details--lambda_call__lambda_71be83a205906670599469f460912793___--_lambda_call__lambda_71be.c)
 *     ?SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801FCC50 (-SnapMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001350 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 */

void lambda_71be83a205906670599469f460912793_::operator()()
{
  __int64 v0; // r8
  __int64 v1; // r9
  const WCHAR *v2; // rax
  const WCHAR *v3; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v2 = *(const WCHAR **)v0;
    if ( *(_QWORD *)(*(_QWORD *)v0 + 24LL) >= 8uLL )
      v2 = *(const WCHAR **)v2;
    v3 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (__int64)&dword_1803FB270,
      byte_1803A24DA,
      v0,
      v1,
      &v3);
  }
}
