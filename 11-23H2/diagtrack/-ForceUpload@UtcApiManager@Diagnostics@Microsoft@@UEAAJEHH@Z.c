/*
 * XREFs of ?ForceUpload@UtcApiManager@Diagnostics@Microsoft@@UEAAJEHH@Z @ 0x1801FF100
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800C41F0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$?0_JU?$ratio@$00$0DOI@@std@@@?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursive_timed_mutex@1@AEBV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@1@@Z @ 0x1800E15C4 (--$-0_JU-$ratio@$00$0DOI@@std@@@-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@AEAVrecursi.c)
 *     ??1?$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ @ 0x180167AF4 (--1-$unique_lock@Vrecursive_timed_mutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180182314 (-ForceUpload@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_N00V-$basic_string_view@_WU-$char_tr.c)
 *     wil::scope_exit__lambda_9fd68d788dd813b86d3da4c03861e179___ @ 0x1801F4500 (wil--scope_exit__lambda_9fd68d788dd813b86d3da4c03861e179___.c)
 *     wil::details::lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___::_lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___ @ 0x1801F4CD0 (wil--details--lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___--_lambda_call__lambda_9fd6.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ForceUpload(
        Microsoft::Diagnostics::UtcApiManager *this,
        char a2,
        int a3,
        int a4)
{
  unsigned int v8; // ebx
  DWORD v9; // r8d
  DWORD v10; // r9d
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v18; // rax
  _FILETIME v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  char v27; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v28[4]; // [rsp+3Ch] [rbp-65h] BYREF
  _FILETIME v29; // [rsp+40h] [rbp-61h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-59h] BYREF
  __int128 v31; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v32[24]; // [rsp+70h] [rbp-31h] BYREF
  _BYTE v33[32]; // [rsp+88h] [rbp-19h] BYREF
  char *v34; // [rsp+A8h] [rbp+7h]
  __int64 v35; // [rsp+B0h] [rbp+Fh]
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+B8h] [rbp+17h]
  __int64 v37; // [rsp+C0h] [rbp+1Fh]
  _FILETIME *v38; // [rsp+C8h] [rbp+27h]
  __int64 v39; // [rsp+D0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v8 = 0;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    v29.dwLowDateTime = v10;
    SystemTimeAsFileTime.dwLowDateTime = v9;
    v27 = a2;
    v38 = &v29;
    v39 = 4LL;
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    v37 = 4LL;
    v34 = &v27;
    v35 = 1LL;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18044C298,
      (unsigned __int8 *)dword_1803E835E,
      0LL,
      0LL,
      5u,
      (PEVENT_DATA_DESCRIPTOR)v33);
  }
  wil::scope_exit__lambda_9fd68d788dd813b86d3da4c03861e179___((__int64)v28);
  *(_QWORD *)&v31 = 60000LL;
  std::unique_lock<std::recursive_timed_mutex>::unique_lock<std::recursive_timed_mutex>(
    (__int64)v32,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 224),
    (__int64)&v31);
  if ( !v32[8] )
  {
    v8 = -2017128405;
    v14 = 2362LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v8);
    goto LABEL_26;
  }
  if ( (a2 & 7) == 0 )
  {
    v8 = -2147024809;
    v14 = 2369LL;
    goto LABEL_8;
  }
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180456160 + 1, 0LL, 0LL) )
  {
    v15 = 2375LL;
LABEL_11:
    v16 = 21LL;
LABEL_12:
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v15,
           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
           (const char *)v16);
    goto LABEL_26;
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, 0LL, 0LL) )
    {
      v15 = 2383LL;
      goto LABEL_11;
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v11,
                           v12,
                           v13);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v16 = 1222LL;
      v15 = 2389LL;
      goto LABEL_12;
    }
  }
  if ( !a4 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, 0LL, 0LL) )
    {
      v15 = 2398LL;
      goto LABEL_11;
    }
    v18 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v11,
            v12,
            v13);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v18) )
    {
      v16 = 639LL;
      v15 = 2404LL;
      goto LABEL_12;
    }
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v19 = SystemTimeAsFileTime;
  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v20,
                        v21,
                        v22);
  *(_QWORD *)&v31 = &LocaleName;
  *((_QWORD *)&v31 + 1) = 0LL;
  Microsoft::Diagnostics::AsimovUploadQueue::ForceUpload(
    (__int64)AsimovUploadQueue,
    a2 & 1,
    (a2 & 2) != 0,
    (a2 & 4) != 0,
    &v31);
  GetSystemTimeAsFileTime(&v29);
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    *(_QWORD *)&v31 = v24 - *(_QWORD *)&v19;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_18044C298,
      byte_1803E7D16,
      v24 - *(_QWORD *)&v19,
      v25,
      (__int64)&v31);
  }
LABEL_26:
  std::unique_lock<std::recursive_timed_mutex>::~unique_lock<std::recursive_timed_mutex>((__int64)v32);
  wil::details::lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___::_lambda_call__lambda_9fd68d788dd813b86d3da4c03861e179___((__int64)v28);
  return v8;
}
