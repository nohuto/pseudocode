/*
 * XREFs of ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802EC0A0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     atexit @ 0x180168F20 (atexit.c)
 *     _Init_thread_footer @ 0x18016BB98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18016BC00 (_Init_thread_header.c)
 *     wil::scope_exit__lambda_e7015cfd240a461c630564063c52406c___ @ 0x1802EAC50 (wil--scope_exit__lambda_e7015cfd240a461c630564063c52406c___.c)
 *     wil::details::lambda_call__lambda_e7015cfd240a461c630564063c52406c___::_lambda_call__lambda_e7015cfd240a461c630564063c52406c___ @ 0x1802EB4E8 (wil--details--lambda_call__lambda_e7015cfd240a461c630564063c52406c___--_lambda_call__lambda_e701.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EC48C (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EC904 (-LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EDA48 (-LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802EDE3C (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rbx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_18044F228,
      byte_1803FBA0B);
  wil::scope_exit__lambda_e7015cfd240a461c630564063c52406c___((__int64)&v3);
  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160);
  Microsoft::Diagnostics::UsageAnalyzer::LogEtwEventProcessingStatsToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
  if ( *((_BYTE *)this + 416)
    && (unsigned int)dword_18044F228 > 4
    && tlgKeywordOn((__int64)&dword_18044F228, 0x400000000LL) )
  {
    if ( dword_18045CE4C > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_18045CE4C);
      if ( dword_18045CE4C == -1 )
      {
        _Mtx_init_in_situ((_Mtx_t)&unk_18045CE50, 2);
        atexit(Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_18045CE4C);
      }
    }
    std::_Mutex_base::lock((std::_Mutex_base *)&unk_18045CE50);
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToEtw(v2);
    _Mtx_unlock((_Mtx_t)&unk_18045CE50);
  }
  wil::details::lambda_call__lambda_e7015cfd240a461c630564063c52406c___::_lambda_call__lambda_e7015cfd240a461c630564063c52406c___((__int64)&v3);
}
