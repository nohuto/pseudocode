/*
 * XREFs of ?v_OnCompositionChanged@CCompositionWallpaperWindow@@MEAAXXZ @ 0x18015F4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x180151678 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ?_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015ED20 (-_CreateWallpaperVisuals@CCompositionWallpaperWindow@@IEAAJXZ.c)
 *     ?_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@@Z @ 0x18015EFD8 (-_DetachWallpaperVisuals@CCompositionWallpaperWindow@@IEAAXAEAV-$vector@V-$shared_ptr@VWallpaper.c)
 *     ?IsValid@WallpaperSurface@@QEBA_NXZ @ 0x180164280 (-IsValid@WallpaperSurface@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCompositionWallpaperWindow::v_OnCompositionChanged(CCompositionWallpaperWindow *this)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  void *v4; // rbx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v2 = *((_QWORD *)this + 28);
  v3 = *((_QWORD *)this + 29);
  while ( v2 != v3 )
  {
    if ( !WallpaperSurface::IsValid(*(WallpaperSurface **)(*(_QWORD *)v2 + 16LL)) )
    {
      v5 = 0LL;
      v6 = 0LL;
      CCompositionWallpaperWindow::_DetachWallpaperVisuals((__int64)this, (__int64 *)&v5);
      CCompositionWallpaperWindow::_CreateWallpaperVisuals(this);
      v4 = (void *)v5;
      if ( (_QWORD)v5 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v5, *((__int64 *)&v5 + 1));
        std::_Deallocate<16,0>(v4, (v6 - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL);
      }
      return;
    }
    v2 += 16LL;
  }
}
