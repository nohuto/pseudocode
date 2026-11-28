/*
 * XREFs of ?Create@Wallpaper2@@SA?AU?$com_ptr@VWallpaper2@@@winrt@@PEAUHWND__@@@Z @ 0x1800513E4
 * Callers:
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800A3B4C (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 * Callees:
 *     ??0Wallpaper2@@QEAA@PEAUHWND__@@@Z @ 0x180051460 (--0Wallpaper2@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x180051BE4 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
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
