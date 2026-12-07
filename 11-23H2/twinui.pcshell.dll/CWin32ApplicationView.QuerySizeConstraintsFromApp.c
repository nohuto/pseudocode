/*
 * XREFs of ?QuerySizeConstraintsFromApp@CWin32ApplicationView@@UEAAJXZ
 * Callers:
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 * Callees:
 *     ?Get@?$CGlobals@V0ApplicationViewManagement@@@GlobalsUtility@@SA?AV?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCGlobals@ApplicationViewManagement@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b8642ff14e560df3dcd31f4e91e1514d_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::QuerySizeConstraintsFromApp(
        __int64 (__fastcall ***this)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  struct IApplicationView *v2; // rdx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64); // rdi
  __int64 WindowForView; // rax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF
  volatile signed __int32 *v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  v10 = &v8;
  GlobalsUtility::CGlobals<ApplicationViewManagement::CGlobals>::Get((__int64 *)&v9);
  if ( v9 )
  {
    lambda_b8642ff14e560df3dcd31f4e91e1514d_::operator()(&v10, (__int64)v9);
  }
  Microsoft::WRL::ComPtr<ApplicationViewManagement::CGlobals>::InternalRelease(&v9);
  v3 = v8;
  if ( v8 )
  {
    v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL);
    WindowForView = ApplicationViewHelpers::GetWindowForView(this, v2);
    v6 = v4(v3, WindowForView);
  }
  else
  {
    v6 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v8);
  return v6;
}
