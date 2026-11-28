/*
 * XREFs of _lambda_5f9ac020104f192b186c94dd4dfc7362_::operator() @ 0x1801E97C8
 * Callers:
 *     wil::details::lambda_call__lambda_5f9ac020104f192b186c94dd4dfc7362___::_lambda_call__lambda_5f9ac020104f192b186c94dd4dfc7362___ @ 0x1801E8CB4 (wil--details--lambda_call__lambda_5f9ac020104f192b186c94dd4dfc7362___--_lambda_call__lambda_5f9a.c)
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1801EEF28 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x180002760 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 */

void lambda_5f9ac020104f192b186c94dd4dfc7362_::operator()()
{
  __int64 *v0; // r8
  __int64 v1; // r9
  __int64 v2; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v2 = *v0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      (int)&dword_1803FB270,
      (int)&unk_1803A239A,
      (__int64)v0,
      v1,
      &v2);
  }
}
