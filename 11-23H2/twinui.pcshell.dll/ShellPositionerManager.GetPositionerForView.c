/*
 * XREFs of ?GetPositionerForView@ShellPositionerManager@@UEAAJPEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::GetPositionerForView(
        ShellPositionerManager *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        const struct _GUID *a3,
        void **a4)
{
  __int64 (__fastcall *v8)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v10; // ebx
  int v11; // esi
  __int64 (__fastcall *v12)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  void *v13; // rcx
  int PositionerForMonitor; // eax
  struct IApplicationView *v16; // rdx
  HWND WindowForView; // rax
  unsigned int PropW; // eax
  const struct _GUID *v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  IUnknown *v26[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  void *v28; // [rsp+68h] [rbp+38h] BYREF
  void *v29; // [rsp+78h] [rbp+48h] BYREF

  *a4 = 0LL;
  v26[0] = 0LL;
  v8 = (*a2)[10];
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)v26);
  v10 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), __int64 *))v8)(
          a2,
          AddressOf);
  if ( v10 >= 0 )
  {
    v11 = 11;
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
    v29 = 0LL;
    v28 = 0LL;
    v12 = (*a2)[33];
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
    if ( ((int (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), void **))v12)(
           a2,
           &v28) >= 0 )
    {
LABEL_3:
      v13 = v28;
      if ( v28 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 8LL))(v28);
        v13 = v28;
      }
      v29 = v13;
      v10 = 0;
LABEL_6:
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1083LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v10);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v29 + 24LL))(v29);
        v10 = 0;
      }
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v29);
      if ( v10 < 0 )
      {
        v24 = (unsigned int)v10;
        v25 = 370LL;
      }
      else
      {
        PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(v11, v26[0], a3, a4);
        v10 = PositionerForMonitor;
        if ( PositionerForMonitor >= 0 )
        {
          v10 = 0;
          goto LABEL_11;
        }
        v24 = (unsigned int)PositionerForMonitor;
        v25 = 372LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)v24);
      goto LABEL_11;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
    v28 = 0LL;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v16);
    if ( WindowForView )
    {
      PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
      if ( PropW )
      {
        v20 = PositionerPriority_CreateInstance(PropW, v19, &v28);
        if ( v20 >= 0 )
        {
          goto LABEL_19;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1313LL,
          (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          (const char *)(unsigned int)v20);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v28);
    v22 = PositionerPriority_CreateInstance(*((_DWORD *)this + 14), v21, &v28);
    v10 = v22;
    if ( v22 < 0 )
    {
      v23 = 1105LL;
      goto LABEL_18;
    }
LABEL_19:
    v22 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *), void *))(*a2)[34])(
            a2,
            v28);
    v10 = v22;
    if ( v22 >= 0 )
    {
      goto LABEL_3;
    }
    v23 = 1109LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v23,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_6;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v26);
  return (unsigned int)v10;
}
