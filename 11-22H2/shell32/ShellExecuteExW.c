/*
 * XREFs of ShellExecuteExW @ 0x180081430
 * Callers:
 *     ShellExecuteW @ 0x18005D800 (ShellExecuteW.c)
 *     _lambda_80c23f15640492c1b9ef5533f06a5322_::operator() @ 0x180120E88 (_lambda_80c23f15640492c1b9ef5533f06a5322_--operator().c)
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z @ 0x18013061C (-InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Wi.c)
 *     NotifyDesktopStickerEditor$_ResumeCoro$1 @ 0x180159890 (NotifyDesktopStickerEditor$_ResumeCoro$1.c)
 *     RunAsNewUser_RunDLLW @ 0x180253970 (RunAsNewUser_RunDLLW.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x18026EBF0 (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     ShellExec_RunDLLW @ 0x180277770 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x180277970 (ShellExecuteExA.c)
 *     SHObjectProperties @ 0x180291E70 (SHObjectProperties.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029FD58 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     InvokeFolderPidl @ 0x1802A3AEC (InvokeFolderPidl.c)
 *     SHRunDLLProcess @ 0x1802A62F4 (SHRunDLLProcess.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1802C2E28 (OpenFolderIfNotAlreadyOpen.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802CE9E0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x1802D3530 (LaunchDiskCleanup.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x1802D6E2C (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x1802D6F50 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7DF0 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802E7F80 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18030D600 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180312FE0 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313720 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180315410 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ShellExecCmdLineWithSite @ 0x1803197D0 (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x180319A00 (ShellExecPidl.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180321360 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18032C020 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x180380578 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803948D0 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18039B1E0 (SHOpenOrGetWebBrowserApp.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1803B0430 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z @ 0x1803B9FD4 (-LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1803BA5A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804098C0 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180411E7C (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18042F9E4 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x1804313B0 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18044641C (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x18044AB38 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x18044EA30 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18047F500 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x18048F52C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18049C984 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804A6FE0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     OpenStoreQueryByExtension @ 0x1804A8580 (OpenStoreQueryByExtension.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x1804F91F8 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1804FF190 (-Execute@LaunchSettingsPageHandler@@UEAAJXZ.c)
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ @ 0x180509350 (-Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051DBA0 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___::Run @ 0x180538DD0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___--Run.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x1805855A8 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805C5D30 (-_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@.c)
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x1805C9550 (-Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHl.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805CC7A0 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x1805DA8EC (-DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z.c)
 *     OpenGroup @ 0x1805DD8EC (OpenGroup.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1805EAF30 (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x180625200 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1806323E8 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x18064A1E0 (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18064EAE8 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x18064EC0C (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18064ED10 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x18065F770 (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 *     ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x1806604A0 (-ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z.c)
 *     ?Synchronize@CFolder@@UEAAJXZ @ 0x180662270 (-Synchronize@CFolder@@UEAAJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180670E20 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x180691150 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180692848 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ @ 0x18007E8A8 (--1Completer@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ.c)
 *     ?InRunDllProcess@@YAHXZ @ 0x18008065C (-InRunDllProcess@@YAHXZ.c)
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z @ 0x180081220 (-Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z.c)
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800815EC (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z @ 0x18008195C (-StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180081E60 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     atexit @ 0x1800EF66C (atexit.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1802712A8 (--$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??1?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802720D4 (--1-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-_ea_1802720D4.c)
 *     ?SetUnhandledException@?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180275510 (-SetUnhandledException@-$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802770C4 (-reset@-$shared_object@V-$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Par_ea_1802770C4.c)
 */

// Hidden C++ exception states: #wind=2
BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v2; // edi
  ULONG fMask; // r14d
  unsigned int v4; // esi
  char v5; // bl
  volatile signed __int32 *v6; // rdx
  void *v8; // rbx
  void *v9; // rbx
  HANDLE ProcessHeap; // rax
  void *v11; // rbx
  HANDLE v12; // rax
  _RTL_RUN_ONCE *v13; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+30h] [rbp-D8h]
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  BOOL fPending[2]; // [rsp+40h] [rbp-C8h] BYREF
  void **v17; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  int *v20; // [rsp+70h] [rbp-98h]
  int *v21; // [rsp+78h] [rbp-90h]
  int v22; // [rsp+80h] [rbp-88h] BYREF
  char v23; // [rsp+84h] [rbp-84h]
  _BYTE v24[32]; // [rsp+88h] [rbp-80h] BYREF
  int v25; // [rsp+A8h] [rbp-60h] BYREF
  const char *v26; // [rsp+B0h] [rbp-58h]
  LPVOID v27; // [rsp+B8h] [rbp-50h]
  char v28; // [rsp+C0h] [rbp-48h]
  __int64 v29; // [rsp+C8h] [rbp-40h]
  _BYTE v30[152]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE lpMem[24]; // [rsp+168h] [rbp+60h]
  void *v32; // [rsp+180h] [rbp+78h] BYREF

  v2 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    v18[0] = 0LL;
    v18[1] = &v17;
    v18[2] = 0LL;
    LODWORD(v19) = 0;
    v20 = &v25;
    v21 = &v22;
    v22 = 0;
    v23 = 0;
    v28 = 0;
    v25 = 0;
    v26 = "ShellExecuteExW";
    v27 = 0LL;
    v29 = 1LL;
    *(_QWORD *)lpMem = 0LL;
    memset_0(v30, 0, sizeof(v30));
    *(_OWORD *)&lpMem[8] = 0LL;
    v32 = 0LL;
    v17 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    ShellExecuteProvider::ShellExecuteExW::StartActivity((ShellExecuteProvider::ShellExecuteExW *)&v17, pExecInfo);
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && (unsigned int)InRunDllProcess() )
      pExecInfo->fMask |= 0x2000100u;
    v4 = ShellExecuteNormal(pExecInfo);
    pExecInfo->fMask = fMask;
    ShellExecuteProvider::ShellExecuteExW::Stop(
      (ShellExecuteProvider::ShellExecuteExW *)&v17,
      v4,
      (RTL_SRWLOCK *)pExecInfo->hInstApp);
    v17 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    v5 = 1;
    v6 = (volatile signed __int32 *)v32;
    if ( !v32 )
      goto LABEL_6;
    wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      &v17,
      &SRWLock);
    v6 = (volatile signed __int32 *)v32;
    if ( !v32 || *(_DWORD *)v32 != 1 )
    {
      v5 = 0;
      wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v32);
      v6 = (volatile signed __int32 *)v32;
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      v6 = (volatile signed __int32 *)v32;
    }
    if ( v5 )
    {
LABEL_6:
      if ( *v21 == 1 )
      {
        wil::ActivityBase<FileExplorerLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException();
        ((void (__fastcall *)(void ***))v17[1])(&v17);
        v6 = (volatile signed __int32 *)v32;
      }
    }
    if ( v6 )
    {
      if ( !_InterlockedDecrement(v6) )
      {
        v8 = v32;
        if ( v32 )
        {
          wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>((char *)v32 + 8);
          operator delete(v8, 0x108uLL);
        }
      }
      v32 = 0LL;
    }
    if ( *(_QWORD *)lpMem )
    {
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)lpMem, 0xFFFFFFFF) == 1 )
      {
        v9 = *(void **)lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
      }
      *(_OWORD *)lpMem = 0LL;
    }
    if ( v28 )
    {
      v11 = v27;
      v12 = GetProcessHeap();
      HeapFree(v12, 0, v11);
      v28 = 0;
    }
    v27 = 0LL;
    if ( v22 == 1 )
    {
      v22 = 2;
      SRWLock = 0LL;
      if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, fPending, (LPVOID *)&SRWLock)
        && fPending[0] )
      {
        v13 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
        SRWLock = (PSRWLOCK)&qword_180828C30;
        qword_180828C30 = (__int64)&FileExplorerLogging::`vftable';
        qword_180828C48 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
        LODWORD(v14) = 0;
        wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v13);
      }
      _tlgWriteActivityAutoStop<0,4>(SRWLock[1].Ptr, v24);
    }
    v22 = 3;
    if ( (_DWORD)v19 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  }
  else
  {
    v4 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v4);
  if ( !v4 || v4 == -2147483638 )
    return 1;
  return v2;
}
