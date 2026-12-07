/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(
        ShellPositionerManager *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  int PositionerPriorityForView; // eax
  unsigned int LastErrorFailHr; // ebx
  struct IShellPositionerPriority *v6; // rbx
  __int64 (__fastcall *v7)(struct IShellPositionerPriority *, GUID *, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // ebx
  struct IApplicationView *v10; // rdx
  HWND WindowForView; // rax
  wil::details *v12; // rcx
  __int64 v14; // r9
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v17; // [rsp+40h] [rbp+18h] BYREF
  struct IShellPositionerPriority *v18; // [rsp+48h] [rbp+20h] BYREF

  v18 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, a2, &v18);
  LastErrorFailHr = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1284LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView);
    goto LABEL_7;
  }
  v17 = 0LL;
  v6 = v18;
  v7 = **(__int64 (__fastcall ***)(struct IShellPositionerPriority *, GUID *, __int64 *))v18;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  v8 = v7(v6, &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294, &v17);
  LastErrorFailHr = v8;
  if ( v8 < 0 )
  {
    v14 = (unsigned int)v8;
    v15 = 1288LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v10);
    if ( WindowForView )
    {
      if ( SetPropW(WindowForView, L"ShellPositionerManager:PriorityList", (HANDLE)v9) )
      {
        LastErrorFailHr = 0;
      }
      else
      {
        LastErrorFailHr = wil::details::GetLastErrorFailHr(v12);
      }
      goto LABEL_6;
    }
    LastErrorFailHr = -2147023728;
    v14 = 2147943568LL;
    v15 = 1295LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)v14);
LABEL_6:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
LABEL_7:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v18);
  return LastErrorFailHr;
}
