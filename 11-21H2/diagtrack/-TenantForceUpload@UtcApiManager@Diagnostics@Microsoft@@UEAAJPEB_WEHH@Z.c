/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x1801FE4E0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x180007A90 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTemp.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x18009A130 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800AFCF8 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800B1130 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180178960 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801901E0 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     _lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator() @ 0x1801E98D4 (_lambda_64a8d716ec17b120d6e74dea27dd20a9_--operator().c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802821B0 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x18029F940 (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        char a3,
        DWORD a4,
        int a5)
{
  unsigned int v9; // ebx
  int v11; // r12d
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  unsigned int v21; // edi
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // r8
  const char *v26; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v28; // rcx
  _FILETIME v29; // rdi
  __int64 v30; // rdx
  __int64 v31; // r8
  const char *v32; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  _BYTE v36[16]; // [rsp+50h] [rbp-49h] BYREF
  _FILETIME v37; // [rsp+60h] [rbp-39h] BYREF
  int v38; // [rsp+68h] [rbp-31h] BYREF
  __int64 v39; // [rsp+70h] [rbp-29h]
  unsigned int v40[2]; // [rsp+78h] [rbp-21h] BYREF
  char v41; // [rsp+80h] [rbp-19h]
  __m128i v42; // [rsp+98h] [rbp-1h]
  __m128i v43; // [rsp+A8h] [rbp+Fh] BYREF
  __m128i v44; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  _FILETIME SystemTimeAsFileTime; // [rsp+100h] [rbp+67h] BYREF

  if ( !a2 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE07,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return v9;
  }
  v11 = a5;
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v38 = v11;
    v37.dwLowDateTime = a4;
    LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = a3;
    *(_QWORD *)v40 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      byte_1803A127B,
      v13,
      v14,
      (const WCHAR **)v40,
      (__int64)&SystemTimeAsFileTime,
      (__int64)&v37,
      (__int64)&v38);
  }
  v39 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v36,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 216));
  if ( !v36[8] )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE21,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
LABEL_30:
    lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
    return 2277838891LL;
  }
  v42.m128i_i64[0] = (__int64)a2;
  v15 = -1LL;
  v16 = -1LL;
  do
    ++v16;
  while ( a2[v16] );
  v42.m128i_i64[1] = v16;
  v44 = *(__m128i *)&off_180334530;
  v43 = v42;
  if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v43.m128i_i64, v44.m128i_i64) )
  {
    v20 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(this);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE27,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v20);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
      return v21;
    }
  }
  if ( (a3 & 7) == 0 )
  {
    v9 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE2D,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
    return v9;
  }
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A80, 0LL, 0LL) )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xE33,
           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x15);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
    return v9;
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE3B,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
      return v9;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v17,
                           v18,
                           v19);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE41,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x4C6);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
      return v9;
    }
  }
  if ( !v11 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE4A,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
      return v9;
    }
    v23 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v17,
            v18,
            v19);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v23) )
    {
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xE50,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x27F);
      std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
      lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
      return v9;
    }
  }
  v39 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v40,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 56));
  if ( !v41 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE57,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x87C5102BLL);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v40);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    goto LABEL_30;
  }
  TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v24,
                    v25,
                    v26);
  v42.m128i_i64[0] = (__int64)a2;
  v28 = -1LL;
  do
    ++v28;
  while ( a2[v28] );
  v42.m128i_i64[1] = v28;
  v43 = v42;
  if ( !(unsigned __int8)Microsoft::Diagnostics::TenantManager::IsTenantEnabled(TenantManager, &v43) )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xE5D,
           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)0x490);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v40);
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
    lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
    return v9;
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v29 = SystemTimeAsFileTime;
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v30,
                        v31,
                        v32);
  v44.m128i_i64[0] = (__int64)a2;
  do
    ++v15;
  while ( a2[v15] );
  v44.m128i_i64[1] = v15;
  v43 = v44;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)AsimovUploadQueue,
    a3 & 1,
    (a3 & 2) != 0,
    (a3 & 4) != 0,
    &v43);
  GetSystemTimeAsFileTime(&v37);
  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    SystemTimeAsFileTime = (_FILETIME)(v34 - *(_QWORD *)&v29);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1803FB270,
      byte_1803A1237,
      v34 - *(_QWORD *)&v29,
      v35,
      (__int64)&SystemTimeAsFileTime);
  }
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v40);
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v36);
  lambda_64a8d716ec17b120d6e74dea27dd20a9_::operator()();
  return 0LL;
}
