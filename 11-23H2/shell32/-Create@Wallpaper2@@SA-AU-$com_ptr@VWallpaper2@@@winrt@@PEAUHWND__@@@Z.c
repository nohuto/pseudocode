/*
 * XREFs of ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800BEF38
 * Callers:
 *     ?_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z @ 0x180156094 (-_BeginPaintBatch@CWallpaperRenderer@@AEAAXI@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x1800BFF00 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x1800C06DC (--0Wallpaper2@@QEAA@PEAUHWND__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Wallpaper2 **__fastcall Wallpaper2::Create(Wallpaper2 **a1, HWND a2)
{
  Wallpaper2 *v4; // rax
  Wallpaper2 *v5; // rbx

  v4 = (Wallpaper2 *)operator new(0x68uLL);
  v5 = v4;
  if ( v4 )
  {
    Wallpaper2::Wallpaper2(v4, a2);
    *(_QWORD *)v5 = &winrt::impl::heap_implements<Wallpaper2>::`vftable';
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  Wallpaper2::Initialize(v5);
  return a1;
}
