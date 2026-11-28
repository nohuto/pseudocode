/*
 * XREFs of ?DownloadLatestSettingsImpl@UtcApiManager@Diagnostics@Microsoft@@UEAAJHHV?$optional@K@std@@@Z @ 0x1801F7E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x1800035F0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D13C (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001D430 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18001DBDC (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800E67FC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV?$function@$$A6AJXZ@std@@@Z @ 0x18011385C (-WaitForCompletionOrTimeoutOrShutdown@UtcApiManager@Diagnostics@Microsoft@@AEAAJPEAXKV-$function.c)
 *     ?EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V?$optional@K@std@@@Z @ 0x180126AE4 (-EnqueueSettingsDownloadWork@SettingsManager@Diagnostics@Microsoft@@QEAAX_N0V-$optional@K@std@@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::DownloadLatestSettingsImpl(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 a4)
{
  int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // r9
  void *v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  Microsoft::Diagnostics::SystemStateManager *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v25; // rdx
  int v26; // [rsp+30h] [rbp-68h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-64h] BYREF
  int v28[4]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v29[9]; // [rsp+48h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 0x2000LL) )
  {
    v26 = v9;
    v27 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      (int)&unk_1803E81B7,
      v9,
      v10,
      (__int64)&v27,
      (__int64)&v26);
  }
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v28, 0) & 4) == 0 )
  {
    v14 = -2017123067;
    v15 = 2608LL;
    goto LABEL_22;
  }
  if ( !a2 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, 0LL, 0LL) )
    {
      v16 = 2616LL;
LABEL_9:
      v17 = 21LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v16,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v17);
    }
    SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           (__int64)v11,
                           v12,
                           v13);
    if ( !Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager) )
    {
      v17 = 1222LL;
      v16 = 2622LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v16,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v17);
    }
  }
  if ( !a3 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_180456198, 0LL, 0LL) )
    {
      v16 = 2631LL;
      goto LABEL_9;
    }
    v20 = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            (__int64)v11,
            v12,
            v13);
    if ( !Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(v20) )
    {
      v17 = 639LL;
      v16 = 2637LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v16,
               (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
               (const char *)v17);
    }
  }
  wil::details::ResetEvent(*(wil::details **)(a1 + 48), v11);
  if ( _InterlockedCompareExchange64(&qword_1804560E8, 0LL, 0LL) )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v21,
                        v22,
                        v23);
    Microsoft::Diagnostics::SettingsManager::EnqueueSettingsDownloadWork((__int64)SettingsManager, 1, 1, a4);
  }
  v25 = *(_QWORD *)(a1 + 48);
  v29[0] = (__int64)off_180376218;
  v29[7] = (__int64)v29;
  v14 = Microsoft::Diagnostics::UtcApiManager::WaitForCompletionOrTimeoutOrShutdown(a1, v25, 0x1D4C0u, v29);
  if ( (v14 & 0x80000000) == 0 )
    return v14;
  v15 = 2651LL;
LABEL_22:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    (const char *)v14);
  return v14;
}
