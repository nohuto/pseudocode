/*
 * XREFs of ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObjectArray@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSnappedWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z
 *     ?IsViewOnMonitor@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CShellSnapComponent::GetOnscreenViewsForMonitor(
        CShellSnapComponent *this,
        struct IImmersiveMonitor *a2,
        struct IObjectArray *a3,
        struct IObjectArray **a4)
{
  const struct _GUID *v8; // rdx
  __int64 v9; // rcx
  int Instance; // eax
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, __int64 *); // rbx
  unsigned int v16; // esi
  __int64 v17; // rbx
  __int64 (__fastcall *v18)(__int64, _QWORD, GUID *, struct IUnknown **); // rdi
  int v19; // eax
  struct IImmersiveMonitor *v20; // r8
  wil::details::in1diag3 *v21; // rcx
  __int64 v22; // rdx
  struct IApplicationView *v23; // rdx
  char IsSnappedWindow; // bl
  bool v25; // di
  struct IApplicationView *v26; // rdx
  HWND WindowForView; // rax
  int IsUnoccluded; // eax
  int v29; // eax
  unsigned int v31; // [rsp+30h] [rbp-20h] BYREF
  int v32; // [rsp+34h] [rbp-1Ch] BYREF
  struct IUnknown *v33; // [rsp+38h] [rbp-18h] BYREF
  __int64 v34; // [rsp+40h] [rbp-10h] BYREF
  struct IApplicationView *v35; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char v37; // [rsp+88h] [rbp+38h] BYREF

  *a4 = 0LL;
  v35 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v35);
  Instance = CEnumerableObjectCollection::CreateInstance(v9, v8, (void **)&v35);
  v11 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      572LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_30;
  }
  v34 = 0LL;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IObjectArray>::operator=(&v34, (__int64)a3);
  }
  else
  {
    v14 = *((_QWORD *)this + 13);
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v14 + 32LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
    v12 = v15(v14, &v34);
    v11 = v12;
    if ( v12 < 0 )
    {
      v13 = 583LL;
      goto LABEL_28;
    }
  }
  v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v34 + 24LL))(v34, &v31);
  v11 = v12;
  if ( v12 < 0 )
  {
    v13 = 588LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_29;
  }
  v16 = 0;
  if ( !v31 )
  {
LABEL_26:
    v12 = (**(__int64 (__fastcall ***)(struct IApplicationView *, GUID *, struct IObjectArray **))v35)(
            v35,
            &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
            a4);
    v11 = v12;
    if ( v12 >= 0 )
    {
      goto LABEL_29;
    }
    v13 = 626LL;
    goto LABEL_28;
  }
  while ( 1 )
  {
    v33 = 0LL;
    v17 = v34;
    v18 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)v34 + 32LL);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v33);
    v19 = v18(v17, v16, &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513, &v33);
    v21 = retaddr;
    if ( v19 < 0 )
    {
      v22 = 592LL;
LABEL_15:
      wil::details::in1diag3::_Log_Hr(
        v21,
        v22,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        (const char *)(unsigned int)v19);
      goto LABEL_24;
    }
    if ( !ApplicationViewHelpers::IsViewOnMonitor((ApplicationViewHelpers *)v33, a2, v20) )
    {
      goto LABEL_24;
    }
    v19 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v33->lpVtbl[3].Release)(v33, &v32);
    v21 = retaddr;
    if ( v19 < 0 )
    {
      v22 = 595LL;
      goto LABEL_15;
    }
    if ( !v32 )
    {
      goto LABEL_24;
    }
    IsSnappedWindow = SnapLayoutHelpers::IsSnappedWindow(
                        (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v33,
                        v23);
    v25 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(
                            (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v33,
                            v26);
    if ( WindowForView )
    {
      v25 = IsZoomed(WindowForView);
    }
    if ( !IsSnappedWindow && !v25 )
    {
      goto LABEL_24;
    }
    IsUnoccluded = SnapLayoutHelpers::IsUnoccluded(v33, v35, 0LL, (struct IApplicationView *)&v37);
    if ( IsUnoccluded < 0 )
    {
      break;
    }
    if ( v37 )
    {
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v33);
    if ( !IsSnappedWindow )
    {
      goto LABEL_26;
    }
LABEL_25:
    if ( ++v16 >= v31 )
    {
      goto LABEL_26;
    }
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    604LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)IsUnoccluded);
LABEL_23:
  v29 = (*(__int64 (__fastcall **)(struct IApplicationView *, struct IUnknown *))(*(_QWORD *)v35 + 40LL))(v35, v33);
  v11 = v29;
  if ( v29 >= 0 )
  {
LABEL_24:
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v33);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    620LL,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v29);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v33);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v34);
LABEL_30:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v35);
  return v11;
}
