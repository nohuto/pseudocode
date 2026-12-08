/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        struct IImmersiveMonitor *a2,
        struct IApplicationView *a3)
{
  __int64 (__fastcall ****v6)(ApplicationViewHelpers *, GUID *, __int64 *); // r15
  unsigned int v7; // r14d
  int (__fastcall *v8)(struct IApplicationView *, __int64 *); // rbx
  struct IApplicationView *v9; // rdx
  bool v10; // bl
  struct IApplicationView *v11; // rdx
  HWND WindowForView; // rax
  struct IApplicationView *v13; // rdx
  int v14; // eax
  int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  int v20[4]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v21; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v6 = (__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))((char *)this + 32);
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)this + 4, (__int64)a3);
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=((RTL_SRWLOCK *)this + 3, (__int64)a2);
  v7 = 0;
  v19 = 0LL;
  v8 = *(int (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a3 + 264LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v19);
  if ( v8(a3, &v19) < 0 || (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19) != 6 )
  {
    *((_BYTE *)this + 16) = ApplicationViewHelpers::CanResizeView(*v6, v9);
    v10 = 0;
    WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(*v6, v11);
    if ( WindowForView )
    {
      v10 = (GetWindowLongPtrW(WindowForView, -16) & 0x20000) != 0;
    }
    *((_BYTE *)this + 17) = v10;
    *((_BYTE *)this + 18) = ApplicationViewHelpers::CanMaximizeView(*v6, v13);
  }
  v21 = 0LL;
  v14 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 88LL))(a2, &v21);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = (unsigned int)v14;
    v17 = 74LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      (const char *)v16);
    v7 = v15;
    goto LABEL_13;
  }
  (*(void (__fastcall **)(CSnappedWindow *, int *))(*(_QWORD *)this + 48LL))(this, v20);
  if ( v20[0] >= v20[2] || v20[1] >= v20[3] )
  {
    v15 = -2147418113;
    v16 = 2147549183LL;
    v17 = 77LL;
    goto LABEL_12;
  }
  *((_DWORD *)this + 10) = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(v20, a2);
LABEL_13:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v19);
  return v7;
}
