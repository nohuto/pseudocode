/*
 * XREFs of ?SetSlideshowOptions@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180184A84
 * Callers:
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FF60 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z @ 0x180110340 (-SetValue@BackgroundSlideshowShuffle@Personalization@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshowOptions(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  result = 2147500037LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 112LL))(v1);
  return result;
}
