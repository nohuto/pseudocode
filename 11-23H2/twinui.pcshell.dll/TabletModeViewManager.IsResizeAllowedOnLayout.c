/*
 * XREFs of ?IsResizeAllowedOnLayout@TabletModeViewManager@@AEAA_NXZ
 * Callers:
 *     ?ShowAppResizeView@TabletModeViewManager@@UEAAJPEAUIApplicationView@@W4MOVE_SIZE_TYPE@@UtagPOINT@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSurfaceHubWithWin32VtcEnabled@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
char __fastcall TabletModeViewManager::IsResizeAllowedOnLayout(TabletModeViewManager *this)
{
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, __int64 *); // rbx
  bool v4; // bl
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( IsSurfaceHubWithWin32VtcEnabled() )
  {
    v6 = 0LL;
    v2 = *((_QWORD *)this + 15);
    v3 = *(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 72LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v6);
    if ( v3(v2, &v6) >= 0 )
    {
      v4 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 88LL))(v6, 4LL) == 0;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v6);
      return v4;
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v6);
  }
  return 1;
}
