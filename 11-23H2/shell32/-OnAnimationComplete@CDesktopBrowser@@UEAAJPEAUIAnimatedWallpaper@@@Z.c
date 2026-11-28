/*
 * XREFs of ?OnAnimationComplete@CDesktopBrowser@@UEAAJPEAUIAnimatedWallpaper@@@Z @ 0x1801D7B30
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ @ 0x180149A94 (-_IsHDRWallpaperActive@CDesktopBrowser@@IEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopBrowser::OnAnimationComplete(
        CDesktopBrowser *this,
        struct IAnimatedWallpaper *a2,
        __int64 a3)
{
  bool v5; // al
  __int64 v6; // rcx

  v5 = *((_DWORD *)this + 170) && *((_BYTE *)this + 223);
  v6 = *((_QWORD *)this + 84);
  if ( v6 )
  {
    if ( v5 )
    {
      LOBYTE(a3) = -1;
      (*(void (__fastcall **)(__int64, struct IAnimatedWallpaper *, __int64))(*(_QWORD *)v6 + 32LL))(v6, a2, a3);
      DwmFlush();
    }
    else if ( !CDesktopBrowser::_IsHDRWallpaperActive((CDesktopBrowser *)((char *)this - 72)) )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 84) + 40LL))(*((_QWORD *)this + 84));
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 84) + 16LL))(*((_QWORD *)this + 84));
      *((_QWORD *)this + 84) = 0LL;
    }
  }
  return (*(__int64 (__fastcall **)(struct IAnimatedWallpaper *))(*(_QWORD *)a2 + 40LL))(a2);
}
