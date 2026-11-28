/*
 * XREFs of ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802AE6F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     atexit @ 0x180179720 (atexit.c)
 *     _Init_thread_footer @ 0x18017D838 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802AEAC0 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802AEF40 (-LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802AF33C (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rbx

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803AE6F7);
  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160);
  Microsoft::Diagnostics::UsageAnalyzer::LogEtwEventProcessingStatsToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
  if ( *((_BYTE *)this + 176)
    && (unsigned int)dword_1803FB270 > 4
    && tlgKeywordOn((__int64)&dword_1803FB270, 0x400000000LL) )
  {
    if ( dword_1804085A4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_1804085A4);
      if ( dword_1804085A4 == -1 )
      {
        _Mtx_init_in_situ((_Mtx_t)&unk_1804085B0, 2);
        atexit(Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_1804085A4);
      }
    }
    std::_Mutex_base::lock((std::_Mutex_base *)&unk_1804085B0);
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw(v2);
    _Mtx_unlock((_Mtx_t)&unk_1804085B0);
  }
  lambda_55ba1a2446b8b2d3ff94f1c0d8f66d55_::operator()();
}
