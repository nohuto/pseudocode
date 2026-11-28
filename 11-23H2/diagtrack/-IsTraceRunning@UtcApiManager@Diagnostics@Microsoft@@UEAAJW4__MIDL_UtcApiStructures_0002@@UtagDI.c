/*
 * XREFs of ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x180203090
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800BAFC8 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C318 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180164530 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801F27F8 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     wil::scope_exit__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___ @ 0x1801F4530 (wil--scope_exit__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___.c)
 *     wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___ @ 0x1801F4D10 (wil--details--lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___--_lambda_call__lambda_c835.c)
 *     ?GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180269148 (-GetOwnerTraceProfileHash@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::IsTraceRunning(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int *a4)
{
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  BOOL IsSlotThrottled; // ebx
  const struct _GUID *OwnerScenarioId; // rax
  int v19; // esi
  _BYTE v20[4]; // [rsp+20h] [rbp-78h] BYREF
  int v21; // [rsp+24h] [rbp-74h] BYREF
  _BYTE v22[16]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v23; // [rsp+38h] [rbp-60h] BYREF
  std::_Mutex_base *v24[2]; // [rsp+40h] [rbp-58h] BYREF
  struct _GUID v25; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( (unsigned int)dword_18044C298 <= 4 )
  {
    v9 = 0;
  }
  else
  {
    v9 = 0;
    if ( tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v8,
        byte_1803E8479);
  }
  wil::scope_exit__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___((__int64)&v21);
  v23 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v22,
    (std::_Mutex_base *)(a1 + 224),
    (__int64)&v23);
  if ( v22[8] )
  {
    if ( a4 )
    {
      if ( a2 > 2 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7D9,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
        wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___((__int64)&v21);
        return 2147942487LL;
      }
      else if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_180456140 + 1, 0LL, 0LL) )
      {
        LOBYTE(v10) = a2;
        Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)v20, v10);
        TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v13,
                         v14,
                         v15);
        v24[0] = *((std::_Mutex_base **)TraceManager + v20[0] + 2);
        v24[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
        if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v24) )
        {
          IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(v24);
          OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                              (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v24,
                              &v25);
          v19 = IsSlotThrottled | 2;
          if ( !InlineIsEqualGUID(OwnerScenarioId, (const struct _GUID *)a3) )
            v19 = IsSlotThrottled;
          v9 = v19;
          if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerTraceProfileHash((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v24) == *(_QWORD *)(a3 + 16) )
            v9 = v19 | 4;
        }
        *a4 = v9;
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
        wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___((__int64)&v21);
        return 0LL;
      }
      else
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x7DF,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x15);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
        wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___((__int64)&v21);
        return v12;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7D3,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
      wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___((__int64)&v21);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7CD,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v22);
    wil::details::lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___::_lambda_call__lambda_c83587bbe8180299f5f5a4ffc3b5a69e___((__int64)&v21);
    return 2277838891LL;
  }
}
