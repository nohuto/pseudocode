/*
 * XREFs of ?_ProcessNewView@CImmersiveApp@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@_NW4WindowAdditionReason@@PEAUITaskWindow@@PEA_N@Z
 * Callers:
 *     ?HandleInitialViewCreation@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     ?HandleViewAddition@CImmersiveApp@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1ProcessNewWindow@CImmersiveAppTelemetry@@QEAA@XZ
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?_UpdateWindowTitleAndButtons@CImmersiveApp@@AEAAXXZ
 *     ?AddConsecutiveView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4WindowAdditionReason@@PEAUITaskWindow@@@Z
 *     ?AddFirstView@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUITaskWindow@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 *     ?StartActivity@ProcessNewWindow@CImmersiveAppTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveApp::_ProcessNewView(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        char a3,
        int a4,
        struct ITaskWindow *a5,
        bool *a6)
{
  void (__fastcall *v9)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *); // rbx
  CImmersiveApp::CImmersiveWindowCollection *v10; // rcx
  int View; // eax
  unsigned int v12; // esi
  __int64 v13; // rdx
  void (__fastcall *v15)(struct ITaskWindow *, GUID *, __int64 *); // rbx
  struct IApplicationPresentationLayer *v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+28h] [rbp-D8h]
  volatile signed __int32 *v19[40]; // [rsp+30h] [rbp-D0h] BYREF

  v18 = a4;
  *a6 = *(_QWORD *)(a1 + 464) == 0LL;
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v19,
    (__int64)"ProcessNewWindow");
  v19[0] = (volatile signed __int32 *)&CImmersiveAppTelemetry::ProcessNewWindow::`vftable';
  CImmersiveAppTelemetry::ProcessNewWindow::StartActivity(
    (CImmersiveAppTelemetry::ProcessNewWindow *)v19,
    *(const unsigned __int16 **)(a1 + 584));
  v17 = 0LL;
  if ( a2 )
  {
    v9 = **(void (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))a2;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
    v9(a2, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v17);
  }
  else
  {
    v15 = *(void (__fastcall **)(struct ITaskWindow *, GUID *, __int64 *))(*(_QWORD *)a5 + 40LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
    v15(a5, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, &v17);
  }
  (*(void (__fastcall **)(__int64, const WCHAR *, _QWORD))(*(_QWORD *)v17 + 96LL))(
    v17,
    L"LastSetGlomIdForReconstitution",
    *(unsigned int *)(a1 + 592));
  v10 = (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288);
  if ( a3 )
  {
    View = CImmersiveApp::CImmersiveWindowCollection::AddFirstView(v10, a2, a5);
  }
  else
  {
    View = CImmersiveApp::CImmersiveWindowCollection::AddConsecutiveView((__int64)v10, (__int64)a2, v18, (__int64)a5);
  }
  v12 = View;
  if ( View < 0 )
  {
    if ( *a6 )
    {
      *a6 = 0;
    }
  }
  else if ( a3 )
  {
    CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)a1);
    GetSystemTimeAsFileTime((LPFILETIME)(a1 + 668));
    *(_QWORD *)(a1 + 692) = *(_QWORD *)(a1 + 668);
    if ( CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowVisible((CImmersiveApp::CImmersiveWindowCollection *)(a1 + 288)) )
    {
      *(_QWORD *)(a1 + 700) = v13;
      v16 = *(struct IApplicationPresentationLayer **)(a1 + 440);
      *(_DWORD *)(a1 + 624) &= ~1u;
      CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 624), v16);
    }
    CImmersiveApp::_UpdateWindowTitleAndButtons((int (__fastcall ***)(CImmersiveApp *, GUID *, __int64 *))a1);
  }
  wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v19, v12);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  CImmersiveAppTelemetry::ProcessNewWindow::~ProcessNewWindow(v19);
  return v12;
}
