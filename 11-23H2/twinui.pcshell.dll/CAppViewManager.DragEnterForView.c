/*
 * XREFs of ?DragEnterForView@CAppViewManager@@UEAAJAEBU_GUID@@PEBGUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIImmersiveApplication@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0?$ActivityBase@VTabShellTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1DragEnterForView@AppViewManagerTabTelemetry@@QEAA@XZ
 *     ?_CheckTabletMode@CAppViewManager@@AEAAJXZ
 *     ?EnsureApplication@CAppViewManager@@AEAAJPEBGPEAPEAUIImmersiveApplicationInternal@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@DragEnterForView@AppViewManagerTabTelemetry@@QEAAXPEBGAEBU_GUID@@AEBUtagPOINT@@@Z
 *     ?Stop@?$ActivityBase@VTabShellTelemetryProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_c1a7ac69e9e62a8a18c5910db6fc25e8_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppViewManager::DragEnterForView(
        IUnknown **this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        struct tagPOINT a4)
{
  int v7; // ebx
  RTL_SRWLOCK *v8; // rbx
  int v9; // eax
  int v10; // edx
  int v11; // edi
  int v12; // eax
  int v13; // eax
  RTL_SRWLOCK *v14; // rbx
  int v15; // eax
  struct IImmersiveApplicationInternal *v17; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  char v21; // [rsp+60h] [rbp-A0h]
  volatile signed __int32 *v22[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v18[0] = a4;
  wil::ActivityBase<TabShellTelemetryProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TabShellTelemetryProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"DragEnterForView");
  v22[0] = (volatile signed __int32 *)&AppViewManagerTabTelemetry::DragEnterForView::`vftable';
  AppViewManagerTabTelemetry::DragEnterForView::StartActivity(
    (AppViewManagerTabTelemetry::DragEnterForView *)v22,
    a3,
    a2,
    v18);
  v7 = CAppViewManager::_CheckTabletMode(this - 7);
  if ( v7 >= 0 )
  {
    v8 = CApplicationManagerUtility::g_pIAMGlobals;
    AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
    v9 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, int *))this[16]->lpVtbl[1].QueryInterface)(
           this[16],
           a2,
           &v19);
    v11 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1053LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v9);
      if ( v8 )
      {
        ReleaseSRWLockShared(v8);
      }
LABEL_5:
      v7 = v11;
      goto LABEL_22;
    }
    if ( v8 )
    {
      ReleaseSRWLockShared(v8);
    }
    if ( !v19 )
    {
      v17 = 0LL;
      v18[0] = (struct tagPOINT)(this - 7);
      v18[1] = (struct tagPOINT)&v17;
      v20 = *(_OWORD *)&v18[0].x;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
      v12 = CAppViewManager::EnsureApplication((CAppViewManager *)(this - 7), a3, &v17);
      v7 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1071LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v12);
        v21 = 0;
        lambda_c1a7ac69e9e62a8a18c5910db6fc25e8_::operator()((_QWORD **)&v20);
LABEL_11:
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
        goto LABEL_22;
      }
      v18[0] = 0LL;
      v13 = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveApplication>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v17,
              (__int64 *)v18);
      v7 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1076LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v13);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v18);
        v21 = 0;
        lambda_c1a7ac69e9e62a8a18c5910db6fc25e8_::operator()((_QWORD **)&v20);
        goto LABEL_11;
      }
      v14 = CApplicationManagerUtility::g_pIAMGlobals;
      AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
      v15 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, GUID *, _QWORD))this[16]->lpVtbl[1].AddRef)(
              this[16],
              a2,
              &GUID_NULL,
              *(_QWORD *)v18);
      v11 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1078LL,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v15);
        if ( v14 )
        {
          ReleaseSRWLockExclusive(v14);
        }
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v18);
        v21 = 0;
        lambda_c1a7ac69e9e62a8a18c5910db6fc25e8_::operator()((_QWORD **)&v20);
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
        goto LABEL_5;
      }
      if ( v14 )
      {
        ReleaseSRWLockExclusive(v14);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)v18);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v17);
    }
    wil::ActivityBase<TabShellTelemetryProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (__int64 *)v22,
      v10);
    v7 = 0;
  }
LABEL_22:
  AppViewManagerTabTelemetry::DragEnterForView::~DragEnterForView(v22);
  return (unsigned int)v7;
}
