/*
 * XREFs of ShellExecuteExW
 * Callers:
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ
 *     ?_Execute@CNavigateButton@@AEAAXXZ
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H1PEAKPEAUIUnknown@@@Z
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ
 *     ?Execute@LaunchSpotlightHotspotHandler@@UEAAJXZ
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?InvokeDragTrayHostProcess@DragTrayShellHostHandler@@AEAAXAEBUValueSet@Collections@Foundation@Windows@winrt@@@Z
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z
 *     ?LaunchRedirectedControlPanelEntryPoint@@YAJPEBGW4CPLENTRYPOINT@@@Z
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z
 *     ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z
 *     ?SHOpenControlPanelRecentView@@YAHH@Z
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z
 *     ?Synchronize@CFolder@@UEAAJXZ
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z
 *     _lambda_80c23f15640492c1b9ef5533f06a5322_::operator()
 *     InvokeFolderPidl
 *     LaunchDiskCleanup
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 *     OpenFolderIfNotAlreadyOpen
 *     OpenGroup
 *     OpenStoreQueryByExtension
 *     RunAsNewUser_RunDLLW
 *     ShellExec_RunDLLW
 *     ShellExecCmdLineWithSite
 *     ShellExecPidl
 *     ShellExecuteExA
 *     ShellExecuteW
 *     SHObjectProperties
 *     SHOpenOrGetWebBrowserApp
 *     SHRunDLLProcessEx
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4634526856f9e6d755b9c91fe86ae006___::Run
 * Callees:
 *     ??$_tlgWriteActivityAutoStop@$0A@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??1?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1Completer@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?InRunDllProcess@@YAHXZ
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?reset@?$shared_object@V?$ActivityData@VShellExecuteProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExecuteProvider@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?SetUnhandledException@?$ActivityData@VFileExplorerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFileExplorerLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?StartActivity@ShellExecuteExW@ShellExecuteProvider@@QEAAXAEBU_SHELLEXECUTEINFOW@@@Z
 *     ?Stop@ShellExecuteExW@ShellExecuteProvider@@QEAAXKPEAUHINSTANCE__@@@Z
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     atexit
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  ULONG fMask; // r14d
  DWORD v7; // esi
  char v8; // bl
  volatile signed __int32 *v9; // rdx
  void *v11; // rbx
  void *v12; // rbx
  HANDLE ProcessHeap; // rax
  void *v14; // rbx
  HANDLE v15; // rax
  _RTL_RUN_ONCE *v16; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D8h]
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  BOOL fPending[2]; // [rsp+40h] [rbp-C8h] BYREF
  void **v20; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v21[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  int *v23; // [rsp+70h] [rbp-98h]
  int *v24; // [rsp+78h] [rbp-90h]
  int v25; // [rsp+80h] [rbp-88h] BYREF
  char v26; // [rsp+84h] [rbp-84h]
  GUID v27; // [rsp+88h] [rbp-80h] BYREF
  int v28; // [rsp+A8h] [rbp-60h] BYREF
  const char *v29; // [rsp+B0h] [rbp-58h]
  LPVOID v30; // [rsp+B8h] [rbp-50h]
  char v31; // [rsp+C0h] [rbp-48h]
  __int64 v32; // [rsp+C8h] [rbp-40h]
  _BYTE v33[152]; // [rsp+D0h] [rbp-38h] BYREF
  _BYTE lpMem[24]; // [rsp+168h] [rbp+60h]
  void *v35; // [rsp+180h] [rbp+78h] BYREF

  v2 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    v21[0] = 0LL;
    v21[1] = &v20;
    v21[2] = 0LL;
    LODWORD(v22) = 0;
    v23 = &v28;
    v24 = &v25;
    v25 = 0;
    v26 = 0;
    v31 = 0;
    v28 = 0;
    v29 = "ShellExecuteExW";
    v30 = 0LL;
    v32 = 1LL;
    *(_QWORD *)lpMem = 0LL;
    memset_0(v33, 0, sizeof(v33));
    *(_OWORD *)&lpMem[8] = 0LL;
    v35 = 0LL;
    v20 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    ShellExecuteProvider::ShellExecuteExW::StartActivity((ShellExecuteProvider::ShellExecuteExW *)&v20, pExecInfo);
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && (unsigned int)InRunDllProcess() )
    {
      pExecInfo->fMask |= 0x2000100u;
    }
    v7 = ShellExecuteNormal(pExecInfo, v3, v4, v5);
    pExecInfo->fMask = fMask;
    ShellExecuteProvider::ShellExecuteExW::Stop(
      (ShellExecuteProvider::ShellExecuteExW *)&v20,
      v7,
      (RTL_SRWLOCK *)pExecInfo->hInstApp);
    v20 = &ShellExecuteProvider::ShellExecuteExW::`vftable';
    v8 = 1;
    v9 = (volatile signed __int32 *)v35;
    if ( !v35 )
    {
      goto LABEL_6;
    }
    wil::ActivityBase<OpenWithLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)&v20,
      &SRWLock);
    v9 = (volatile signed __int32 *)v35;
    if ( !v35 || *(_DWORD *)v35 != 1 )
    {
      v8 = 0;
      wil::details::shared_object<wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)&v35);
      v9 = (volatile signed __int32 *)v35;
    }
    if ( SRWLock )
    {
      ReleaseSRWLockExclusive(SRWLock);
      v9 = (volatile signed __int32 *)v35;
    }
    if ( v8 )
    {
LABEL_6:
      if ( *v24 == 1 )
      {
        wil::ActivityBase<FileExplorerLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<FileExplorerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(v24);
        ((void (__fastcall *)(void ***))v20[1])(&v20);
        v9 = (volatile signed __int32 *)v35;
      }
    }
    if ( v9 )
    {
      if ( _InterlockedExchangeAdd(v9, 0xFFFFFFFF) == 1 )
      {
        v11 = v35;
        if ( v35 )
        {
          wil::ActivityBase<ShellExecuteProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExecuteProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)v35 + 8);
          operator delete(v11);
        }
      }
      v35 = 0LL;
    }
    if ( *(_QWORD *)lpMem )
    {
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)lpMem, 0xFFFFFFFF) == 1 )
      {
        v12 = *(void **)lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      *(_OWORD *)lpMem = 0LL;
    }
    if ( v31 )
    {
      v14 = v30;
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v14);
      v31 = 0;
    }
    v30 = 0LL;
    if ( v25 == 1 )
    {
      v25 = 2;
      SRWLock = 0LL;
      if ( InitOnceBeginInitialize(&`ShellExecuteProvider::Instance'::`2'::wrapper, 0, fPending, (LPVOID *)&SRWLock)
        && fPending[0] )
      {
        v16 = &`ShellExecuteProvider::Instance'::`2'::wrapper;
        SRWLock = (PSRWLOCK)&qword_180828C08;
        qword_180828C08 = (__int64)&FileExplorerLogging::`vftable';
        qword_180828C20 = (__int64)&`ShellExecuteProvider::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(_lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
        LODWORD(v17) = 0;
        wil::details::static_lazy<ShellExecuteProvider>::Completer::~Completer(&v16);
      }
      _tlgWriteActivityAutoStop<0,4>((_DWORD *)SRWLock[1].Ptr, &v27);
    }
    v25 = 3;
    if ( (_DWORD)v22 )
    {
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
    }
  }
  else
  {
    v7 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v7);
  if ( !v7 || v7 == -2147483638 )
  {
    return 1;
  }
  return v2;
}
