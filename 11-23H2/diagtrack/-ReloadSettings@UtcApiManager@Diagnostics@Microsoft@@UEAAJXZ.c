/*
 * XREFs of ?ReloadSettings@UtcApiManager@Diagnostics@Microsoft@@UEAAJXZ @ 0x180204230
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x18011385C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ReloadSettings(Microsoft::Diagnostics::UtcApiManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  int v10; // eax
  _BYTE v12[16]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v13[9]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v15; // [rsp+80h] [rbp+8h] BYREF

  v15 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v12,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224),
    (__int64)&v15);
  if ( !v12[8] )
  {
    v5 = -2017128405;
    v6 = 2277838891LL;
    v7 = 2710LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v6);
    goto LABEL_9;
  }
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v8,
      byte_1803E821B);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v2,
                      v3,
                      v4);
  SetEvent(*((HANDLE *)ScenarioManager + 12));
  v13[0] = (__int64)off_1803761E8;
  v13[7] = (__int64)v13;
  v10 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(
          (__int64)this,
          *((_QWORD *)this + 6),
          0x1D4C0u,
          v13);
  v5 = v10;
  if ( v10 < 0 )
  {
    v6 = (unsigned int)v10;
    v7 = 2723LL;
    goto LABEL_8;
  }
LABEL_9:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v12);
  return v5;
}
