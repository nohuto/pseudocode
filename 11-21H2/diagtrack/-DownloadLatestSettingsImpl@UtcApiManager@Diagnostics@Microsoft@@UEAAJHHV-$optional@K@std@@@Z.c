/*
 * XREFs of ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801EBC20
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004AE4 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x180047268 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180050E58 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x1800523B4 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x180052778 (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x1800967A0 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097734 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180097A14 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsImpl(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const char *v22; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v24; // rdx
  int v25; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v26; // [rsp+34h] [rbp-64h] BYREF
  int v27[4]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v28[9]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( (unsigned int)dword_1803FB270 > 4 && tlgKeywordOn((__int64)&dword_1803FB270, 0x2000LL) )
  {
    v25 = v8;
    v26 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1803FB270,
      byte_1803A1767,
      v8,
      v9,
      (__int64)&v26,
      (__int64)&v25);
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v27, 0) & 4) == 0 )
  {
    v13 = -2017123067;
    v14 = 2403LL;
    goto LABEL_22;
  }
  if ( !a2 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v15 = 2411LL;
LABEL_9:
      v16 = 21LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v15,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v16);
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           (__int64)v10,
                           v11,
                           v12);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v16 = 1222LL;
      v15 = 2417LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v15,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v16);
    }
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    {
      v15 = 2426LL;
      goto LABEL_9;
    }
    v19 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)v10,
            v11,
            v12);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v19) )
    {
      v16 = 639LL;
      v15 = 2432LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v15,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v16);
    }
  }
  wil::details::ResetEvent(*(wil::details **)(a1 + 40), v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404A00, 0LL, 0LL) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v20,
                        v21,
                        v22);
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)SettingsManager, 1, 1, a4);
  }
  v24 = *(_QWORD *)(a1 + 40);
  v28[0] = (__int64)off_180339390;
  v28[7] = (__int64)v28;
  v13 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(a1, v24, 0x1D4C0u, v28);
  if ( (v13 & 0x80000000) == 0 )
    return v13;
  v14 = 2446LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v13);
  return v13;
}
