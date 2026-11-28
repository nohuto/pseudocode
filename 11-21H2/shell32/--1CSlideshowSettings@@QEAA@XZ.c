/*
 * XREFs of ??1CSlideshowSettings@@QEAA@XZ @ 0x1805EE5B4
 * Callers:
 *     _CDesktopWallpaper::GetSlideshowOptions_::_1_::dtor$0 @ 0x18055A7EA (_CDesktopWallpaper--GetSlideshowOptions_--_1_--dtor$0.c)
 *     _CDesktopWallpaper::_SetSlideshowOptions_::_1_::dtor$0 @ 0x18055D4B1 (_CDesktopWallpaper--_SetSlideshowOptions_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 */

void __fastcall CSlideshowSettings::~CSlideshowSettings(CSlideshowSettings *this)
{
  CFileSource *v1; // rcx

  v1 = (CFileSource *)*((_QWORD *)this + 2);
  if ( v1 )
    CFileSource::Release(v1);
}
