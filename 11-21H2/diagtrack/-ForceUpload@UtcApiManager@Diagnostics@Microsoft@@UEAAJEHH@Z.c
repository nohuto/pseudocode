/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1801F59F0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800AFCF8 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801901E0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_49207b0f8bcf3830deaad1b2270303c3_::operator() @ 0x1801E96F0 (_lambda_49207b0f8bcf3830deaad1b2270303c3_--operator().c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  DWORD v8; // r8d
  DWORD v9; // r9d
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v16; // rax
  _FILETIME v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // [rsp+3Ch] [rbp-65h] BYREF
  _FILETIME v25; // [rsp+40h] [rbp-61h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-59h] BYREF
  _BYTE v27[24]; // [rsp+50h] [rbp-51h] BYREF
  __m128i v28; // [rsp+68h] [rbp-39h] BYREF
  _BYTE v29[32]; // [rsp+88h] [rbp-19h] BYREF
  char *v30; // [rsp+A8h] [rbp+7h]
  __int64 v31; // [rsp+B0h] [rbp+Fh]
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+B8h] [rbp+17h]
  __int64 v33; // [rsp+C0h] [rbp+1Fh]
  _FILETIME *v34; // [rsp+C8h] [rbp+27h]
  __int64 v35; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v25.dwLowDateTime = v9;
    SystemTimeAsFileTime.dwLowDateTime = v8;
    v24 = a2;
    v34 = &v25;
    v35 = 4LL;
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    v33 = 4LL;
    v30 = &v24;
    v31 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1803FB270,
      (unsigned __int8 *)dword_1803A18E2,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v29);
  }
  v28.m128i_i64[0] = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v27,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 216));
  if ( !v27[8] )
  {
    v13 = -2017128405;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
    lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
    return v13;
  }
  if ( (a2 & 7) == 0 )
  {
    v13 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x874,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
    lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
    return v13;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A80, 0LL, 0LL) )
  {
    v13 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x87A,
            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
            (const char *)0x15);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
    lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
    return v13;
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x882,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
      lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
      return v13;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v10,
                           v11,
                           v12);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x888,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x4C6);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
      lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
      return v13;
    }
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x891,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
      lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
      return v13;
    }
    v16 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v10,
            v11,
            v12);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v16) )
    {
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x897,
              (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
              (const char *)0x27F);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
      lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
      return v13;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v17 = SystemTimeAsFileTime;
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v18,
                        v19,
                        v20);
  v28.m128i_i64[0] = (__int64)&LocaleName;
  v28.m128i_i64[1] = 0LL;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)AsimovUploadQueue,
    a2 & 1,
    (a2 & 2) != 0,
    (a2 & 4) != 0,
    &v28);
  GetSystemTimeAsFileTime(&v25);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v28.m128i_i64[0] = v22 - *(_QWORD *)&v17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1803FB270,
      byte_1803A1237,
      v22 - *(_QWORD *)&v17,
      v23,
      (__int64)&v28);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v27);
  lambda_49207b0f8bcf3830deaad1b2270303c3_::operator()();
  return 0LL;
}
