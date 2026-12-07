/*
 * XREFs of ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1PresentWindow@CFramePresentationTelemetry@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?StartActivity@PresentWindow@CFramePresentationTelemetry@@QEAAXIPEAUHWND__@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CFrameApplicationPresentation::_AddTaskToQueue__lambda_3299b7567c8e16a49084b1350d61b7f6___
 *     WPP_SF_qd
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFrameApplicationPresentation::PresentWindow(
        CFrameApplicationPresentation *this,
        struct IUnknown *a2)
{
  bool v4; // r14
  HWND v5; // r15
  HWND *v7; // rbx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  void **v13; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v14[40]; // [rsp+190h] [rbp+90h] BYREF

  v4 = (unsigned int)SHIsSameObject(a2, **((struct IUnknown ***)this + 13)) != 0;
  v5 = (HWND)((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
  if ( !v4 || v5 != **((HWND **)this + 14) )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v9 = *((_DWORD *)this + 12);
      v10 = ((__int64 (__fastcall *)(struct IUnknown *))a2->lpVtbl[1].AddRef)(a2);
      WPP_SF_qd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_2c90db7e24993e53cb0c5ea1cdf0809e_Traceguids, v10, v9);
    }
    v7 = (HWND *)*((_QWORD *)this + 14);
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v14,
      (__int64)"PresentWindow");
    v14[0] = (volatile signed __int32 *)&CFramePresentationTelemetry::PresentWindow::`vftable';
    CFramePresentationTelemetry::PresentWindow::StartActivity(
      (CFramePresentationTelemetry::PresentWindow *)v14,
      *((_DWORD *)this + 12),
      *v7,
      v5);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 79) + 536LL))(*((_QWORD *)this + 79));
    ((void (__fastcall *)(struct IUnknown *, _QWORD, __int64))a2->lpVtbl[8].Release)(a2, *((_QWORD *)this + 16), 3LL);
    v8 = **((_QWORD **)this + 13);
    if ( v8 && !v4 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v8 + 208LL))(v8, *((_QWORD *)this + 16), 1LL);
    }
    v11[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v11);
    v12[0] = (__int64)a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v12);
    v12[1] = (__int64)this;
    wil::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)&v13,
      (__int64)v14);
    v13 = &CFramePresentationTelemetry::PresentWindow::`vftable';
    CFrameApplicationPresentation::_AddTaskToQueue__lambda_3299b7567c8e16a49084b1350d61b7f6___(
      (unsigned int *)this,
      (__int64)v12);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v11);
    CFramePresentationTelemetry::PresentWindow::~PresentWindow(v14);
  }
  return 0LL;
}
