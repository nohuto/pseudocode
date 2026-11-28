/*
 * XREFs of ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18005C340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001EB70 (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036BCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DevicePostureApiInShell@@@details@wil@@QE.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180039FB0 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18003FF6C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18005C508 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18005C5DC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x18005CE10 (-IsPPIEdition@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModeController::UnsubscribeFromServices(
        TabletModeController *this,
        struct IServiceProvider *a2,
        char a3,
        __int64 a4)
{
  HRESULT (__cdecl *v6)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  HRESULT (__cdecl *v7)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _DWORD *v8; // r8
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _OWORD v11[2]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  __int64 v16; // [rsp+A0h] [rbp+20h] BYREF

  if ( *((_DWORD *)this + 39) )
  {
    v16 = 0LL;
    QueryService = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           &v16) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, *((unsigned int *)this + 39));
    *((_DWORD *)this + 39) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  }
  if ( *((_DWORD *)this + 42) )
  {
    v16 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 20,
                &v16) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, *((unsigned int *)this + 42));
    *((_DWORD *)this + 42) = 0;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  }
  if ( *((_DWORD *)this + 43) )
  {
    v16 = 0LL;
    v6 = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v6)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           &v16) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 40LL))(v16, *((unsigned int *)this + 43));
    *((_DWORD *)this + 43) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DevicePostureApiInShell>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_DevicePostureApiInShell>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !IsPPIEdition() )
  {
    v16 = 0LL;
    v7 = a2->QueryService;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))v7)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
           &v16) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 136LL))(v16);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v16);
  }
  if ( *((_BYTE *)this + 536) )
  {
    v8 = (_DWORD *)*((_QWORD *)this + 33);
    if ( *v8 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v11,
        (TabletModeController *)((char *)this + 216),
        (const struct wil::details::StoredCallContextInfo *)(v8 + 10));
    }
    else
    {
      memset(v11, 0, sizeof(v11));
      v12 = 0LL;
      v13 = 0LL;
      v14 = 0;
      v15 = 0LL;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop((char *)this + 216);
    *((_BYTE *)this + 536) = 0;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v12);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v11);
  }
  if ( g_toastFactoryCookie )
  {
    CoRevokeClassObject(g_toastFactoryCookie);
    g_toastFactoryCookie = 0;
  }
  return 0LL;
}
