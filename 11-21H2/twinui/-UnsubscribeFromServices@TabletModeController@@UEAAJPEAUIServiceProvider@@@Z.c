/*
 * XREFs of ?UnsubscribeFromServices@TabletModeController@@UEAAJPEAUIServiceProvider@@@Z @ 0x18000F9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x18000FB04 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800134EC (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@@Details@12@XZ @ 0x180032274 (--I-$ComPtr@UIStreamReferencePrivate@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$ComPtr@UIStreamRefer.c)
 *     ??$As@UIImmersiveMonitorNotificationService@@@?$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003AC74 (--$As@UIImmersiveMonitorNotificationService@@@-$ComPtr@UIImmersiveMonitorManager@@@WRL@Microsoft.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180045F28 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180048814 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004D7F8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::UnsubscribeFromServices(
        TabletModeController *this,
        struct IServiceProvider *a2,
        __int64 a3)
{
  HRESULT (__cdecl *v5)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v6; // rbx
  _DWORD *v7; // r8
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v10; // rbx
  _QWORD *v11; // rax
  _OWORD v12[2]; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v13[24]; // [rsp+50h] [rbp-30h] BYREF
  int v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+B0h] [rbp+30h] BYREF
  char v16; // [rsp+C0h] [rbp+40h] BYREF

  if ( *((_DWORD *)this + 39) )
  {
    v15 = 0LL;
    QueryService = a2->QueryService;
    v10 = *(_QWORD *)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v15, &v16, a3);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v10);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))QueryService)(
           a2,
           &IID_IImmersiveWindowMessageService,
           &GUID_bf8b6ede_2069_4010_a9e7_4480e24c01ca,
           v10) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, *((unsigned int *)this + 39));
    *((_DWORD *)this + 39) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
  }
  if ( *((_DWORD *)this + 42) )
  {
    v15 = 0LL;
    v11 = (_QWORD *)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v15, &v16, a3);
    if ( (int)Microsoft::WRL::ComPtr<IImmersiveMonitorManager>::As<IImmersiveMonitorNotificationService>(
                (char *)this + 160,
                *v11) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 32LL))(v15, *((unsigned int *)this + 42));
    *((_DWORD *)this + 42) = 0;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v15);
  }
  if ( *((_DWORD *)this + 43) )
  {
    v15 = 0LL;
    v5 = a2->QueryService;
    v6 = *(_QWORD *)Microsoft::WRL::ComPtr<IStreamReferencePrivate>::operator&(&v15, &v16, a3);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
    if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64))v5)(
           a2,
           &IID_IImmersiveSessionIdleDetector,
           &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
           v6) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 40LL))(v15, *((unsigned int *)this + 43));
    *((_DWORD *)this + 43) = 0;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v15);
  }
  if ( *((_BYTE *)this + 536) )
  {
    v7 = (_DWORD *)*((_QWORD *)this + 33);
    if ( *v7 == 1 )
    {
      wil::ActivityThreadWatcher::ActivityThreadWatcher(
        (wil::ActivityThreadWatcher *)v12,
        (TabletModeController *)((char *)this + 216),
        (const struct wil::details::StoredCallContextInfo *)(v7 + 10));
    }
    else
    {
      memset(v12, 0, sizeof(v12));
      wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
        (wil::details::ThreadFailureCallbackHolder *)v13,
        0LL,
        0LL,
        0);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((char *)this + 216);
    *((_BYTE *)this + 536) = 0;
    if ( v14 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
    wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v12);
  }
  if ( g_toastFactoryCookie )
  {
    CoRevokeClassObject(g_toastFactoryCookie);
    g_toastFactoryCookie = 0;
  }
  return 0LL;
}
