/*
 * XREFs of ??1CSlideshowSettings@@QEAA@XZ @ 0x18069AEC0
 * Callers:
 *     _CDesktopWallpaper::GetSlideshowOptions_::_1_::dtor$0 @ 0x18060CB4A (_CDesktopWallpaper--GetSlideshowOptions_--_1_--dtor$0.c)
 *     _CDesktopWallpaper::_SetSlideshowOptions_::_1_::dtor$0 @ 0x1806125B9 (_CDesktopWallpaper--_SetSlideshowOptions_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1AC6 (-Release@CFileSource@@QEAAKXZ.c)
 */

void __fastcall CSlideshowSettings::~CSlideshowSettings(CSlideshowSettings *this)
{
  CFileSource *v1; // rcx

  v1 = (CFileSource *)*((_QWORD *)this + 2);
  if ( v1 )
    CFileSource::Release(v1);
}
