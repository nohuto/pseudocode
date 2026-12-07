/*
 * XREFs of ?_CloseView@HolographicPositioner@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?_EnsureShellStateForView@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEA_N@Z
 *     ?HandleRecoveryForView@HolographicPositioner@@UEAAJPEAUIApplicationView@@@Z
 *     CAsyncCallbackWithLambda__lambda_bb4ce11a71704f27eabe982d791ac7c0___::Invoke
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_FindViewHostItem@HolographicPositioner@@AEAA?AV?$ComPtr@UIViewHostItem@Holographic@Shell@Internal@Windows@@@WRL@Microsoft@@PEAUIApplicationView@@@Z
 *     ?_IsViewWin32Slate@HolographicPositioner@@CA_NPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z
 *     ?_TransitionViewFromHolographic@HolographicPositioner@@AEAAJPEAUIApplicationView@@PEAUIViewHostItem@Holographic@Shell@Internal@Windows@@@Z
 *     ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HolographicPositioner::_CloseView(
        HolographicPositioner *this,
        struct IApplicationView *a2,
        __int64 a3)
{
  struct Windows::Internal::Shell::Holographic::IViewHostItem **ViewHostItem; // rax
  struct Windows::Internal::Shell::Holographic::IViewHostItem *v6; // r8
  IUnknown *v7; // rcx
  __int64 *v8; // rcx
  __int64 v9; // rax
  int v10; // eax
  unsigned __int32 Service; // ebx
  __int64 v12; // rdx
  void (__fastcall *v13)(char *, GUID *, IUnknown **); // rbx
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  void *ppvOut[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct Windows::Internal::Shell::Holographic::IViewHostItem *v20; // [rsp+70h] [rbp+30h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp+38h] BYREF

  LODWORD(v20) = 0;
  if ( !HolographicPositioner::_IsViewWin32Slate((void (__fastcall ***)(_QWORD, GUID *, _QWORD *))a2, 6LL, a3) )
  {
    ppvOut[0] = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppvOut);
    punk = 0LL;
    LODWORD(v20) = 2;
    v13 = *(void (__fastcall **)(char *, GUID *, IUnknown **))(*((_QWORD *)this + 1) + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    v13((char *)this + 8, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    Service = IUnknown_QueryService(punk, &stru_180894DA8, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( (Service & 0x80000000) == 0 )
    {
      v16 = ApplicationViewHelpers::CloseView(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
              (IUnknown *)ppvOut[0],
              10,
              1,
              13);
      Service = v16;
      if ( v16 >= 0 )
      {
        Service = 0;
        goto LABEL_19;
      }
      v14 = (unsigned int)v16;
      v15 = 2183LL;
    }
    else
    {
      v14 = Service;
      v15 = 2176LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
      (const char *)v14);
LABEL_19:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)ppvOut);
    return Service;
  }
  ViewHostItem = (struct Windows::Internal::Shell::Holographic::IViewHostItem **)HolographicPositioner::_FindViewHostItem(
                                                                                   (__int64)this,
                                                                                   &punk,
                                                                                   (__int64)a2);
  v6 = *ViewHostItem;
  *ViewHostItem = 0LL;
  v20 = v6;
  v7 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v7->lpVtbl->Release)(v7);
    v6 = v20;
  }
  if ( !v6 )
  {
    v8 = (__int64 *)*((_QWORD *)this + 35);
    v9 = *v8;
    v20 = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64 *, struct IApplicationView *, char *, struct Windows::Internal::Shell::Holographic::IViewHostItem **))(v9 + 48))(
            v8,
            a2,
            (char *)this + 288,
            &v20);
    Service = v10;
    if ( v10 < 0 )
    {
      v12 = 2168LL;
      goto LABEL_10;
    }
    v6 = v20;
  }
  v10 = HolographicPositioner::_TransitionViewFromHolographic(this, a2, v6);
  Service = v10;
  if ( v10 >= 0 )
  {
    Service = 0;
    goto LABEL_12;
  }
  v12 = 2171LL;
LABEL_10:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\holographicpositioner\\lib\\holographicpositioner.cpp",
    (const char *)(unsigned int)v10);
LABEL_12:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v20);
  return Service;
}
