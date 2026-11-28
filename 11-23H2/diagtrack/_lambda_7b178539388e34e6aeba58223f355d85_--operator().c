/*
 * XREFs of _lambda_7b178539388e34e6aeba58223f355d85_::operator() @ 0x1801F5DFC
 * Callers:
 *     wil::details::lambda_call__lambda_7b178539388e34e6aeba58223f355d85___::_lambda_call__lambda_7b178539388e34e6aeba58223f355d85___ @ 0x1801F4C90 (wil--details--lambda_call__lambda_7b178539388e34e6aeba58223f355d85___--_lambda_call__lambda_7b17.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180269148 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

void lambda_7b178539388e34e6aeba58223f355d85_::operator()()
{
  Microsoft::Diagnostics::TraceSlotSafeWrapper **v0; // r8
  __int64 v1; // r8
  __int64 v2; // r9
  unsigned __int64 OwnerTraceProfileHash; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    OwnerTraceProfileHash = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash(*v0);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_18044C298,
      byte_1803E7E07,
      v1,
      v2,
      (__int64)&OwnerTraceProfileHash);
  }
}
