/*
 * XREFs of ?Destroy@CDesktopWallpaper@@QEAAXXZ @ 0x1800BA52C
 * Callers:
 *     ?_OnDestroy@CDesktopBrowser@@IEAAJXZ @ 0x1800B95EC (-_OnDestroy@CDesktopBrowser@@IEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDesktopWallpaper::Destroy(CDesktopWallpaper *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 5);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 5);
  }
  DestroyWindow(*((HWND *)this + 1));
}
