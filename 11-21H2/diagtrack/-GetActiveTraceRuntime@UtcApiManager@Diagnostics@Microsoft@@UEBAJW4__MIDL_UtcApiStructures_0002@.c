/*
 * XREFs of ?GetActiveTraceRuntime@UtcApiManager@Diagnostics@Microsoft@@UEBAJW4__MIDL_UtcApiStructures_0002@@PEA_K1@Z @ 0x1801F65C0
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
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1801E6EE0 (-_from_integral@TraceSlotType@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     _lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator() @ 0x1801E9918 (_lambda_69438cb512bb3ec5e69bfb2246d20b2f_--operator().c)
 *     ?GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x180255060 (-GetTraceSessionRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 *     ?GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1802550AC (-GetTraceUtcRuntimeFiletime@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetActiveTraceRuntime(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned __int64 *a4)
{
  __int64 v9; // rdx
  const char *v10; // r9
  __int64 result; // rax
  unsigned int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  unsigned __int64 TraceSessionRuntimeFiletime; // rax
  _BYTE v18[16]; // [rsp+30h] [rbp-38h] BYREF
  std::_Mutex_base *v19[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v21; // [rsp+70h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_1803A19CA);
  v21 = 60000LL;
  try
  {
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v18,
      (std::_Mutex_base *)(a1 + 216));
    if ( v18[8] )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          if ( a2 > 2 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x76C,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x80070057LL);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
            lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
            result = 2147942487LL;
          }
          else if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A60, 0LL, 0LL) )
          {
            LOBYTE(v9) = a2;
            Microsoft::Diagnostics::TraceSlotType::_from_integral((__int64)&v21, v9);
            TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v13,
                             v14,
                             v15);
            v19[0] = *((std::_Mutex_base **)TraceManager + (unsigned __int8)v21 + 2);
            v19[1] = (struct Microsoft::Diagnostics::TraceManager *)((char *)TraceManager + 272);
            if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19) )
            {
              *a3 = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceUtcRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19);
              if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(v19) )
                TraceSessionRuntimeFiletime = 0LL;
              else
                TraceSessionRuntimeFiletime = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetTraceSessionRuntimeFiletime((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v19);
              *a4 = TraceSessionRuntimeFiletime;
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
              lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x77B,
                (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                (const char *)0x87C5100DLL);
              std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
              lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
              result = 2277838861LL;
            }
          }
          else
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x772,
                    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                    (const char *)0x15);
            std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
            lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
            result = v12;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x766,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x80070057LL);
          std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
          lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
          result = 2147942487LL;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x761,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)0x80070057LL);
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
        lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x75B,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v18);
      lambda_69438cb512bb3ec5e69bfb2246d20b2f_::operator()();
      result = 2277838891LL;
    }
  }
  catch ( ... )
  {
    LODWORD(v21) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x78C,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                     v10);
    return (unsigned int)v21;
  }
  return result;
}
