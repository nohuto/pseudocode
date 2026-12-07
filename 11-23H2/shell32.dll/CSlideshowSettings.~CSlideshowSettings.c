/*
 * XREFs of ??1CSlideshowSettings@@QEAA@XZ
 * Callers:
 *     _CDesktopWallpaper::_SetSlideshowOptions_::_1_::dtor$0
 *     _CDesktopWallpaper::GetSlideshowOptions_::_1_::dtor$0
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ
 */

void __fastcall CSlideshowSettings::~CSlideshowSettings(CSlideshowSettings *this)
{
  CFileSource *v1; // rcx

  v1 = (CFileSource *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    CFileSource::Release(v1);
  }
}
