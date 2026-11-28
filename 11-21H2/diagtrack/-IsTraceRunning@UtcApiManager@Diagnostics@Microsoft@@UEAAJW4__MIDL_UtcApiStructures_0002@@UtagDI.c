/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1801F97F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001CEF0 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001FB9C (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800AFCF8 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180109830 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801129F0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E6EE0 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator() @ 0x1801EA2D4 (_lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_--operator().c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180254F00 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  int v17; // esi
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  _BYTE v20[4]; // [rsp+24h] [rbp-74h] BYREF
  _BYTE v21[16]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h]
  std::_Mutex_base *v23[2]; // [rsp+40h] [rbp-58h] BYREF
  struct _GUID v24; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A19FD);
  try
  {
    v22 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v21,
      (std::_Mutex_base *)(a1 + 216));
    if ( v21[8] )
    {
      if ( a4 )
      {
        if ( a2 > 2 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x70C,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
          lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator()();
          result = 2147942487LL;
        }
        else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
        {
          LOBYTE(v9) = a2;
          Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v20, v9);
          TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v13,
                           v14,
                           v15);
          v23[0] = *((std::_Mutex_base **)TraceManager + v20[0] + 2);
          v23[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
          v17 = 0;
          if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v23) )
          {
            IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(v23);
            OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                                (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v23,
                                &v24);
            v17 = IsSlotThrottled | 2;
            if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
              v17 = IsSlotThrottled;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v23) == *(_QWORD *)(a3 + 16) )
              v17 |= 4u;
          }
          *a4 = v17;
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
          lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator()();
          result = 0LL;
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x712,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
          lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator()();
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x706,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
        lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x700,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v21);
      lambda_d06ea825f2ae22c1f9cb75475b3f1d2a_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x734,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                           v10);
  }
  return result;
}
