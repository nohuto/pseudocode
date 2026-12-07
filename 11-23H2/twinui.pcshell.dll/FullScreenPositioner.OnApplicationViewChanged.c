/*
 * XREFs of ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?RemoveView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetVisibleView@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullScreenPositioner::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  int v5; // r8d
  unsigned __int64 v6; // r8
  HRESULT (__cdecl *v8)(IUnknown *, const IID *const, void **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 *v11; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  int v13; // eax
  FullScreenPositioner *v14; // rbx
  __int64 *v15; // rcx
  __int64 v16; // rdx
  __int64 v17[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  __int64 v19; // [rsp+40h] [rbp+10h] BYREF

  if ( !*(_DWORD *)(a1 + 184) )
  {
    return 0LL;
  }
  v5 = a3 - 1;
  if ( !v5 )
  {
    v14 = (FullScreenPositioner *)(a1 - 144);
    if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 80), a2) )
    {
      FullScreenPositioner::SetVisibleView(v14, 0LL);
    }
    FullScreenPositioner::RemoveView(v14, a2);
    return 0LL;
  }
  v6 = (unsigned int)(v5 - 6);
  if ( !(_DWORD)v6 || (v6 = (unsigned int)(v6 - 1), !(_DWORD)v6) )
  {
    if ( !ApplicationViewHelpers::IsViewOnMonitor(
            (ApplicationViewHelpers *)a2,
            *(struct IApplicationView **)(a1 + 72),
            (struct IImmersiveMonitor *)v6)
      || (unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 80), a2) )
    {
      return 0LL;
    }
    LODWORD(v19) = 0;
    v17[0] = 0LL;
    QueryInterface = a2->lpVtbl[11].QueryInterface;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v17);
    if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))QueryInterface)(a2, v17) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 24LL))(v17[0]) == 3 )
    {
      v13 = FullScreenPositioner::FullScreenViewGetsFocus(
              (FullScreenPositioner *)(a1 - 144),
              (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))a2);
      v10 = v13;
      if ( v13 >= 0 )
      {
LABEL_21:
        v11 = v17;
        goto LABEL_22;
      }
      v16 = 722LL;
    }
    else
    {
      if ( v17[0] && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v17[0] + 24LL))(v17[0]) == 5 )
      {
        goto LABEL_21;
      }
      if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))a2->lpVtbl[14].QueryInterface)(a2, &v19) < 0 )
      {
        goto LABEL_21;
      }
      if ( (_DWORD)v19 )
      {
        goto LABEL_21;
      }
      v13 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)(a1 - 144));
      v10 = v13;
      if ( v13 >= 0 )
      {
        goto LABEL_21;
      }
      v16 = 732LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
      (const char *)(unsigned int)v13);
    v15 = v17;
    goto LABEL_31;
  }
  if ( (_DWORD)v6 != 1
    || !ApplicationViewHelpers::IsViewOnMonitor(
          (ApplicationViewHelpers *)a2,
          *(struct IApplicationView **)(a1 + 72),
          (struct IImmersiveMonitor *)v6) )
  {
    return 0LL;
  }
  v19 = 0LL;
  v8 = a2->lpVtbl[11].QueryInterface;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v19);
  if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))v8)(a2, &v19) >= 0
    && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) == 3
    || (v9 = FullScreenPositioner::SwitchToNonFullScreenApp((FullScreenPositioner *)(a1 - 144)), v10 = v9, v9 >= 0) )
  {
    v11 = &v19;
LABEL_22:
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v11);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    755LL,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp",
    (const char *)(unsigned int)v9);
  v15 = &v19;
LABEL_31:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v15);
  return v10;
}
