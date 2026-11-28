/*
 * XREFs of ?GetNextScheduledFireTime@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAHPEAU_FILETIME@@@Z @ 0x180202650
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x18001D088 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180045C9C (-GetTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAAEAVConditionalTimer@23@V-$basic_string_.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BB000 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetNextScheduledFireTime(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        int *a3,
        struct _FILETIME *a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v14; // r14
  _FILETIME v15; // rcx
  unsigned __int8 *Timer; // rbx
  __int64 v17; // rdx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v23; // [rsp+70h] [rbp+20h] BYREF

  v23 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v20,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224),
    (__int64)&v23);
  if ( !v20[8] )
  {
    v10 = -2017128405;
    v11 = 2734LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v10);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
    return v10;
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v12,
      byte_1803EB239);
  if ( !a2 || !a3 || !a4 )
  {
    v10 = -2147024809;
    v11 = 2744LL;
    goto LABEL_13;
  }
  LODWORD(v23) = 0;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v7,
                         v8,
                         v9);
  v14 = SystemStateManager;
  SystemTimeAsFileTime[0] = (_FILETIME)a2;
  v15 = (_FILETIME)-1LL;
  do
    ++*(_QWORD *)&v15;
  while ( a2[*(_QWORD *)&v15] );
  SystemTimeAsFileTime[1] = v15;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v21,
    (struct Microsoft::Diagnostics::SystemStateManager *)((char *)SystemStateManager + 8));
  Timer = (unsigned __int8 *)Microsoft::Diagnostics::SystemStateManager::GetTimer(
                               (__int64)v14,
                               (__m128i *)SystemTimeAsFileTime);
  Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
    v14,
    (const struct Microsoft::Diagnostics::ConditionalTimer *)Timer,
    (unsigned int *)&v23,
    (unsigned int *)SystemTimeAsFileTime);
  LODWORD(Timer) = Timer[68];
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v21);
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v17 = *(_QWORD *)SystemTimeAsFileTime + 10000LL * (unsigned int)v23;
  *a3 = (int)Timer;
  v23 = v17;
  *a4 = (struct _FILETIME)v17;
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v20);
  return 0LL;
}
