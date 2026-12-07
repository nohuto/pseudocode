/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 * Callers:
 *     ??0AccountActionsUI@@QEAA@XZ
 *     ??0AccountsSettingsUI@@QEAA@XZ
 *     ??0CActivationErrorPopup@@QEAA@PEBUACTIVATIONERROR@@W4ACTIVATION_PHASE@@J@Z
 *     ??0CAppListTileFactory@@QEAA@XZ
 *     ??0CHardwareButtonFlyout@@QEAA@XZ
 *     ??0CLockScreenApplicationFlyout@@AEAA@PEAUHWND__@@AEBUtagRECT@@AEBW4LSAF_FLYOUT_TYPE@@AEBW4LSAM_DOCK_LOCATION@@@Z
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ
 *     ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z
 *     ??0PermissionsUI@@QEAA@XZ
 *     ??0SettingsUI@@QEAA@XZ
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ
 *     ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ
 *     ?_InitializeDUI@CAppListTileFactory@@AEAAJW4TILE_STYLE@@@Z
 *     ?_SetDUIContentHelper@CActivationErrorPopup@@AEAAJPEAUIPopupWindow@@@Z
 *     ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 *     ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z
 *     ?Initialize@AccountsSettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@_NPEBG@Z
 *     ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?Initialize@SettingsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z
 *     ?MaybeShowIfCriticalError@CActivationErrorPopupHost@@UEAAJJKPEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callees:
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z
 *     AcquireSRWLockExclusive_0
 *     ReleaseSRWLockExclusive_0
 *     TlsAlloc_0
 *     TlsFree_0
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  int inited; // edi
  DWORD v9; // eax
  unsigned int v10; // edx
  __int64 v12; // [rsp+20h] [rbp-18h]

  AcquireSRWLockExclusive_0((PSRWLOCK)a1);
  if ( !*(_DWORD *)(a1 + 12) )
  {
    LOBYTE(v7) = 1;
    LOBYTE(v6) = 1;
    LOBYTE(v12) = (a3 & 2) == 0;
    inited = InitProcessPriv(14LL, (__int64)&_ImageBase, v6, v7, v12);
    if ( inited < 0 )
    {
      goto LABEL_14;
    }
    inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
    if ( inited < 0 )
    {
LABEL_6:
      UnInitProcessPriv((__int64)&_ImageBase);
      goto LABEL_14;
    }
    v9 = TlsAlloc_0();
    *(_DWORD *)(a1 + 16) = v9;
    if ( v9 == -1 )
    {
      inited = -2147467259;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 72));
      goto LABEL_6;
    }
  }
  inited = InitThread(a2);
  if ( inited >= 0 )
  {
    inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
    if ( inited >= 0 )
    {
      ++*(_DWORD *)(a1 + 12);
      SHKeepDUIInitializedForThread(a2);
      goto LABEL_14;
    }
    UnInitThread();
  }
  if ( !*(_DWORD *)(a1 + 12) )
  {
    TlsFree_0(*(_DWORD *)(a1 + 16));
    v10 = *(_DWORD *)(a1 + 72);
    *(_DWORD *)(a1 + 16) = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v10);
    UnInitProcessPriv((__int64)&_ImageBase);
  }
LABEL_14:
  ReleaseSRWLockExclusive_0((PSRWLOCK)a1);
  return (unsigned int)inited;
}
