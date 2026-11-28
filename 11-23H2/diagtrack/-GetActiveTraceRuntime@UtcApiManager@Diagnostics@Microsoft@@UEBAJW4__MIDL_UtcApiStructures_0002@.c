/*
 * XREFs of ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1801FFF40
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800BAFC8 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180164530 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801F27F8 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     wil::scope_exit__lambda_deade0564d0271edb2fb9b20a9250a16___ @ 0x1801F4550 (wil--scope_exit__lambda_deade0564d0271edb2fb9b20a9250a16___.c)
 *     wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___ @ 0x1801F4D50 (wil--details--lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___--_lambda_call__lambda_dead.c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802692AC (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802692F8 (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  __int64 v8; // rcx
  unsigned __int64 TraceSessionRuntimeFiletime; // rbx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  _BYTE v18[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+30h] [rbp-38h] BYREF
  std::_Mutex_base *v20[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v22; // [rsp+70h] [rbp+8h] BYREF

  if ( (unsigned int)dword_18044C298 <= 4 )
  {
    TraceSessionRuntimeFiletime = 0LL;
  }
  else
  {
    TraceSessionRuntimeFiletime = 0LL;
    if ( tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v8,
        byte_1803E8446);
  }
  wil::scope_exit__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
  v22 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v19,
      (std::_Mutex_base *)(a1 + 224),
      (__int64)&v22);
    if ( v19[8] )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x839,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
            result = 2147942487LL;
          }
          else if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180456140 + 1, 0LL, 0LL) )
          {
            LOBYTE(v10) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v22, v10);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v14,
                             v15,
                             v16);
            v20[0] = *((std::_Mutex_base **)TraceManager + (unsigned __int8)v22 + 2);
            v20[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20) )
            {
              *a3 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20);
              if ( !Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(v20) )
                TraceSessionRuntimeFiletime = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v20);
              *a4 = TraceSessionRuntimeFiletime;
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
              wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x848,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
              wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
              result = 2277838861LL;
            }
          }
          else
          {
            v13 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x83F,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
            wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
            result = v13;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x833,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
          wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
          result = 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x82E,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
        wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x828,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v19);
      wil::details::lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___::_lambda_call__lambda_deade0564d0271edb2fb9b20a9250a16___((__int64)v18);
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x859,
                     (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v11);
    return (unsigned int)v22;
  }
  return result;
}
