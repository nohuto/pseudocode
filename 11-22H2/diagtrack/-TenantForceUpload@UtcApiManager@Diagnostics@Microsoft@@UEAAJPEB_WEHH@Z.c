/*
 * XREFs of ?TenantForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WEHH@Z @ 0x1802087F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x1800068D0 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTemp.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DB724 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E1184 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180168224 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801836D4 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     wil::scope_exit__lambda_d27ef21ca26d9fb433421ff16b0b35ef___ @ 0x1801F5680 (wil--scope_exit__lambda_d27ef21ca26d9fb433421ff16b0b35ef___.c)
 *     wil::details::lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___::_lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___ @ 0x1801F5E70 (wil--details--lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___--_lambda_call__lambda_d27e.c)
 *     ?IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BC530 (-IsTenantEnabled@TenantManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ @ 0x1802DC4BC (-CheckRpcCallerIsAdmin@ApiServer@Diagnostics@Microsoft@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::TenantForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        char a3,
        DWORD a4,
        int a5)
{
  unsigned int v9; // ebx
  int v10; // r12d
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rsi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 v30; // rcx
  _FILETIME v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v36; // r8
  __int64 v37; // r9
  _BYTE v39[8]; // [rsp+48h] [rbp-51h] BYREF
  _FILETIME v40; // [rsp+50h] [rbp-49h] BYREF
  int v41; // [rsp+58h] [rbp-41h] BYREF
  __int64 v42; // [rsp+60h] [rbp-39h] BYREF
  unsigned int v43[2]; // [rsp+68h] [rbp-31h] BYREF
  char v44; // [rsp+70h] [rbp-29h]
  __int128 v45; // [rsp+88h] [rbp-11h]
  __int128 v46; // [rsp+98h] [rbp-1h] BYREF
  __int128 v47; // [rsp+A8h] [rbp+Fh] BYREF
  _BYTE v48[16]; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]
  _FILETIME SystemTimeAsFileTime; // [rsp+100h] [rbp+67h] BYREF

  if ( a2 )
  {
    v10 = a5;
    if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
    {
      v41 = v10;
      v40.dwLowDateTime = a4;
      LOBYTE(SystemTimeAsFileTime.dwLowDateTime) = a3;
      *(_QWORD *)v43 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        (int)&unk_1803EAD6B,
        v12,
        v13,
        (const WCHAR **)v43,
        (__int64)&SystemTimeAsFileTime,
        (__int64)&v40,
        (__int64)&v41);
    }
    wil::scope_exit__lambda_d27ef21ca26d9fb433421ff16b0b35ef___((__int64)v39);
    v42 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v48,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224),
      (__int64)&v42);
    if ( !v48[8] )
    {
      v9 = -2017128405;
      v14 = 2277838891LL;
      v15 = 3822LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)v14);
      goto LABEL_43;
    }
    *(_QWORD *)&v45 = a2;
    v16 = -1LL;
    v17 = -1LL;
    do
      ++v17;
    while ( a2[v17] );
    *((_QWORD *)&v45 + 1) = v17;
    v47 = *(_OWORD *)&off_180380940;
    v46 = v45;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v46, (__int64 *)&v47) )
    {
      v21 = Microsoft::Diagnostics::ApiServer::CheckRpcCallerIsAdmin(this);
      v9 = v21;
      if ( v21 < 0 )
      {
        v14 = (unsigned int)v21;
        v15 = 3828LL;
        goto LABEL_13;
      }
    }
    if ( (a3 & 7) == 0 )
    {
      v9 = -2147024809;
      v14 = 2147942487LL;
      v15 = 3834LL;
      goto LABEL_13;
    }
    if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180459190 + 1, 0LL, 0LL) )
    {
      v22 = 3840LL;
LABEL_18:
      v23 = 21LL;
LABEL_19:
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v22,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)v23);
      goto LABEL_43;
    }
    if ( !a4 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1804591C8, 0LL, 0LL) )
      {
        v22 = 3848LL;
        goto LABEL_18;
      }
      SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v18,
                             v19,
                             v20);
      if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
      {
        v23 = 1222LL;
        v22 = 3854LL;
        goto LABEL_19;
      }
    }
    if ( !v10 )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1804591C8, 0LL, 0LL) )
      {
        v22 = 3863LL;
        goto LABEL_18;
      }
      v25 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v18,
              v19,
              v20);
      if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v25) )
      {
        v23 = 639LL;
        v22 = 3869LL;
        goto LABEL_19;
      }
    }
    v42 = 60000LL;
    std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
      (__int64)v43,
      (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 64),
      (__int64)&v42);
    if ( v44 )
    {
      TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v26,
                        v27,
                        v28);
      *(_QWORD *)&v45 = a2;
      v30 = -1LL;
      do
        ++v30;
      while ( a2[v30] );
      *((_QWORD *)&v45 + 1) = v30;
      v46 = v45;
      if ( (unsigned __int8)Microsoft::Diagnostics::TenantManager::IsTenantEnabled(TenantManager, &v46) )
      {
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        v31 = SystemTimeAsFileTime;
        AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v32,
                              v33,
                              v34);
        *(_QWORD *)&v47 = a2;
        do
          ++v16;
        while ( a2[v16] );
        *((_QWORD *)&v47 + 1) = v16;
        v46 = v47;
        Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
          (__int64)AsimovUploadQueue,
          a3 & 1,
          (a3 & 2) != 0,
          (a3 & 4) != 0,
          &v46);
        GetSystemTimeAsFileTime(&v40);
        if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 0x2000LL) )
        {
          SystemTimeAsFileTime = (_FILETIME)(v36 - *(_QWORD *)&v31);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
            (__int64)&dword_18044F228,
            byte_1803EADCE,
            v36 - *(_QWORD *)&v31,
            v37,
            (__int64)&SystemTimeAsFileTime);
        }
        std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v43);
        v9 = 0;
        goto LABEL_43;
      }
      v9 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0xF2A,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x490);
    }
    else
    {
      v9 = -2017128405;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF24,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x87C5102BLL);
    }
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v43);
LABEL_43:
    std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v48);
    wil::details::lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___::_lambda_call__lambda_d27ef21ca26d9fb433421ff16b0b35ef___((__int64)v39);
    return v9;
  }
  v9 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xED4,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)0x80070057LL);
  return v9;
}
