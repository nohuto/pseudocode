/*
 * XREFs of ?GetActiveTraceInfo@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEAUtagDIAGTRACK_TRACE_INFORMATION@@@Z @ 0x180200D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180164C60 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801F3938 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     wil::scope_exit__lambda_23f244a0929953e5602f79e42e845810___ @ 0x1801F5590 (wil--scope_exit__lambda_23f244a0929953e5602f79e42e845810___.c)
 *     wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___ @ 0x1801F5C60 (wil--details--lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___--_lambda_call__lambda_3d54.c)
 *     ?GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x18026A190 (-GetActiveTraceInfo@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBUCacheTr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceInfo(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int v10; // ebx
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
  char v23; // [rsp+98h] [rbp+20h] BYREF

  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v6,
      byte_1803EB49C);
  wil::scope_exit__lambda_23f244a0929953e5602f79e42e845810___((__int64)&v23);
  v22 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v17,
      (std::_Mutex_base *)(a1 + 224),
      (__int64)&v22);
    if ( v17[8] )
    {
      if ( a3 )
      {
        if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180459170 + 1, 0LL, 0LL) )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8F0,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
            wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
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
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v20);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
                wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
                result = 0LL;
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x900,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x87C5100DLL);
                if ( v20 )
                  std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v20);
                std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
                wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
                result = 2277838861LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8F9,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
              wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
              result = 2277838861LL;
            }
          }
        }
        else
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8EA,
                  (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                  (const char *)0x15);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
          wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
          result = v10;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8E4,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
        wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8DE,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v17);
      wil::details::lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___::_lambda_call__lambda_3d542ed9a5d30f9337d343d4414b672e___((__int64)&v23);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x90D,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v8);
    return (unsigned int)v22;
  }
  return result;
}
