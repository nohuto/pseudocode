/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x1801F6230
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001FB9C (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800AFCF8 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E6EE0 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator() @ 0x1801E9890 (_lambda_c107fbaeb1f5a2914eed06dcf56056fc_--operator().c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180254DD0 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int8 *v15; // rcx
  __int64 v16; // rax
  _BYTE v17[16]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v18[2]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int8 *v19; // [rsp+48h] [rbp-30h] BYREF
  std::_Ref_count_base *v20; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF
  char v23; // [rsp+99h] [rbp+21h]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A1939);
  v23 = 1;
  v22 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v17,
      (std::_Mutex_base *)(a1 + 216));
    if ( v17[8] )
    {
      if ( a3 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x823,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
            if ( v23 )
            {
              v23 = 0;
              lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
            }
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v7) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v22, v7);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v11,
                             v12,
                             v13);
            v18[0] = *((_QWORD *)TraceManager + (unsigned __int8)v22 + 2);
            v18[1] = (char *)TraceManager + 272;
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v18) )
            {
              Microsoft::Diagnostics::TraceSlotSafeWrapper::GetActiveTraceInfo(v18, &v19);
              v15 = v19;
              v16 = *((_QWORD *)v19 + 5) - *(_QWORD *)&GUID_NULL.Data1;
              if ( !v16 )
                v16 = *((_QWORD *)v19 + 6) - *(_QWORD *)GUID_NULL.Data4;
              if ( v16 )
              {
                *(_QWORD *)(a3 + 16) = *((_QWORD *)v19 + 3);
                *(_OWORD *)a3 = *(_OWORD *)(v15 + 40);
                *(_QWORD *)(a3 + 32) = *((_QWORD *)v15 + 1);
                *(_DWORD *)(a3 + 28) = v15[1];
                *(_DWORD *)(a3 + 24) = *v15;
                *(_DWORD *)(a3 + 40) = v15[6];
                if ( v20 )
                  std::_Ref_count_base::_Decref(v20);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
                if ( v23 )
                {
                  v23 = 0;
                  lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
                }
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x833,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x87C5100DLL);
                if ( v20 )
                  std::_Ref_count_base::_Decref(v20);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
                if ( v23 )
                {
                  v23 = 0;
                  lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
                }
                result = 2277838861LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x82C,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
              if ( v23 )
              {
                v23 = 0;
                lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
              }
              result = 2277838861LL;
            }
          }
        }
        else
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x81D,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
          if ( v23 )
          {
            v23 = 0;
            lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
          }
          result = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x817,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
        if ( v23 )
        {
          v23 = 0;
          lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
        }
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x811,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
      if ( v23 )
      {
        v23 = 0;
        lambda_c107fbaeb1f5a2914eed06dcf56056fc_::operator()();
      }
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x840,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v8);
    return (unsigned int)v22;
  }
  return result;
}
