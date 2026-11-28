/*
 * XREFs of ?IsEscalationRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@PEAHPEAU_GUID@@@Z @ 0x1802035E0
 * Callers:
 *     ?GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x180202800 (-GetRunningEscalationsForContext@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEAUtagDIAGTR.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800BA574 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800C0728 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     _lambda_3bab6d0d04ffa1e0e7938286c992c735_::operator() @ 0x1801F6550 (_lambda_3bab6d0d04ffa1e0e7938286c992c735_--operator().c)
 *     ?IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z @ 0x1802342CC (-IsEscalationInProgress@EscalationEngine@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@AEAU4@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsEscalationRunning(
        __int64 a1,
        const struct _GUID *a2,
        _DWORD *a3,
        struct _GUID *a4)
{
  int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int v12; // ebx
  Microsoft::Diagnostics::EscalationEngine *EscalationEngine; // rax
  bool IsEscalationInProgress; // al
  _DWORD *v16; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-38h] BYREF
  char v18; // [rsp+50h] [rbp-20h]
  unsigned int v19[2]; // [rsp+58h] [rbp-18h] BYREF
  _BYTE v20[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v16 = a3;
  if ( a3 && a4 )
  {
    *a4 = GUID_NULL;
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    {
      *(_QWORD *)v19 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
        v7,
        (int)&unk_1803EB788,
        (__int64)a3,
        v8,
        (__int64 *)v19);
      a3 = v16;
    }
    v17[1] = a2;
    v17[2] = &v16;
    v18 = 1;
    *a3 = 0;
    v17[0] = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v20,
      (std::_Mutex_base *)(a1 + 224),
      (__int64)v17);
    if ( v20[8] )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459170, 0LL, 0LL) )
      {
        EscalationEngine = Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v9,
                             v10,
                             v11);
        IsEscalationInProgress = Microsoft::Diagnostics::EscalationEngine::IsEscalationInProgress(
                                   EscalationEngine,
                                   a2,
                                   a4);
        *v16 = IsEscalationInProgress;
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
        v18 = 0;
        lambda_3bab6d0d04ffa1e0e7938286c992c735_::operator()();
        return 0LL;
      }
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x5EC,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
    }
    else
    {
      v12 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E6,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
    v18 = 0;
    lambda_3bab6d0d04ffa1e0e7938286c992c735_::operator()();
  }
  else
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5C8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return v12;
}
