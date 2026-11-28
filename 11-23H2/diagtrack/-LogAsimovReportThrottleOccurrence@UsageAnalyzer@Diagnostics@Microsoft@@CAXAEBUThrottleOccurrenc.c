/*
 * XREFs of ?LogAsimovReportThrottleOccurrence@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUThrottleOccurrenceKey@23@K@Z @ 0x1802EB1BC
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EB22C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180008E98 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportThrottleOccurrence(
        const struct Microsoft::Diagnostics::ThrottleOccurrenceKey *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  bool v4; // cf
  int v5; // [rsp+50h] [rbp+18h] BYREF
  const wchar_t *v6; // [rsp+58h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x400000000LL) )
  {
    v4 = *(_QWORD *)(v2 + 24) < 0x10uLL;
    v5 = v3;
    if ( !v4 )
      v2 = *(_QWORD *)v2;
    v6 = (const wchar_t *)v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v1,
      (int)&unk_1803F81B0,
      v2,
      v3,
      &v6,
      (__int64)&v5);
  }
}
