/*
 * XREFs of ?GetKnownTraceList@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAPEAUtagDIAGTRACK_TRACE_INFORMATION@@PEAK@Z @ 0x1802021D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC278 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D994 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180145698 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016BD38 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801F3938 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     wil::scope_exit__lambda_3d542ed9a5d30f9337d343d4414b672e___ @ 0x1801F55A0 (wil--scope_exit__lambda_3d542ed9a5d30f9337d343d4414b672e___.c)
 *     wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___ @ 0x1801F5C60 (wil--details--lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___--_lambda_call__lambda_3d54.c)
 *     ?GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x18026A310 (-GetReadOnlyTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetKnownTraceList(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v8; // rcx
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int64 v17; // rax
  void *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  unsigned __int8 **v21; // r10
  unsigned __int8 **v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rdx
  Microsoft::Diagnostics::LifetimeManager *v25; // rcx
  __int64 v26; // r8
  const char *v27; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rcx
  _BYTE v29[8]; // [rsp+30h] [rbp-68h] BYREF
  const wchar_t *v30; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v31[16]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v32[2]; // [rsp+50h] [rbp-48h] BYREF
  __int128 v33; // [rsp+60h] [rbp-38h] BYREF
  __int64 v34; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  __int64 v36; // [rsp+A0h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v8,
      byte_1803EB49C);
  wil::scope_exit__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
  v36 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v31,
      (std::_Mutex_base *)(a1 + 224),
      (__int64)&v36);
    if ( v31[8] )
    {
      if ( a3 && a4 )
      {
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180459170 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x890,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
            wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
            result = 2147942487LL;
          }
          else
          {
            LOBYTE(v9) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v36, v9);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v13,
                             v14,
                             v15);
            v32[0] = *((_QWORD *)TraceManager + (unsigned __int8)v36 + 2);
            v32[1] = (char *)TraceManager + 272;
            Microsoft::Diagnostics::TraceSlotSafeWrapper::GetReadOnlyTraceInfo(v32, &v33);
            v17 = (__int64)(*((_QWORD *)&v33 + 1) - v33) >> 4;
            if ( v17 <= 0xFFFFFFFF )
            {
              *a4 = v17;
              v18 = operator new[](48LL * (unsigned int)v17, (const struct std::nothrow_t *)&std::nothrow);
              *a3 = v18;
              if ( v18 )
              {
                v20 = 0LL;
                v21 = (unsigned __int8 **)*((_QWORD *)&v33 + 1);
                v22 = (unsigned __int8 **)v33;
                if ( (_QWORD)v33 != *((_QWORD *)&v33 + 1) )
                {
                  do
                  {
                    v23 = 6LL * (unsigned int)v20;
                    *(_QWORD *)(*a3 + 8 * v23 + 16) = *((_QWORD *)*v22 + 3);
                    *(_OWORD *)(*a3 + 8 * v23) = *(_OWORD *)(*v22 + 40);
                    *(_QWORD *)(*a3 + 8 * v23 + 32) = *((_QWORD *)*v22 + 1);
                    *(_DWORD *)(*a3 + 8 * v23 + 28) = (*v22)[1];
                    *(_DWORD *)(*a3 + 8 * v23 + 24) = **v22;
                    v19 = (*v22)[6];
                    *(_DWORD *)(*a3 + 8 * v23 + 40) = v19;
                    v20 = (unsigned int)(v20 + 1);
                    v22 += 2;
                  }
                  while ( v22 != v21 );
                  v22 = (unsigned __int8 **)v33;
                }
                if ( (_DWORD)v20 != *a4 )
                {
                  if ( (unsigned int)dword_18044F228 > 2 )
                  {
                    v36 = (__int64)"GetKnownTraceList";
                    v30 = (const wchar_t *)"currentEntry == *numTraceInfo";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v19,
                      (int)&unk_1803E353E,
                      (__int64)v22,
                      v20,
                      &v30,
                      (const wchar_t **)&v36);
                  }
                  if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
                  {
                    TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v25, v24, v26, v27);
                    Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
                  }
                  v22 = (unsigned __int8 **)v33;
                }
                if ( v22 )
                {
                  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                    (__int64)v22,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, (v34 - v33) & 0xFFFFFFFFFFFFFFF0uLL);
                  v33 = 0LL;
                  v34 = 0LL;
                }
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
                wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x8A7,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x8007000ELL);
                if ( (_QWORD)v33 )
                {
                  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                    v33,
                    *((__int64 *)&v33 + 1));
                  std::_Deallocate<16,0>((char *)v33, (v34 - v33) & 0xFFFFFFFFFFFFFFF0uLL);
                  v33 = 0LL;
                  v34 = 0LL;
                }
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
                wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
                result = 2147942414LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x89D,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x80070057LL);
              if ( (_QWORD)v33 )
              {
                std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                  v33,
                  *((__int64 *)&v33 + 1));
                std::_Deallocate<16,0>((char *)v33, (v34 - v33) & 0xFFFFFFFFFFFFFFF0uLL);
                v33 = 0LL;
                v34 = 0LL;
              }
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
              wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
              result = 2147942487LL;
            }
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x88A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
          wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x884,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
        wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x87E,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v31);
      wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)v29);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v36) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x8BB,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v10);
    return (unsigned int)v36;
  }
  return result;
}
