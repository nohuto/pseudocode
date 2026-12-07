/*
 * XREFs of ??1CSlideshowWorker@@AEAA@XZ
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 * Callees:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 *     ?Release@CFileSource@@QEAAKXZ
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 */

void __fastcall CSlideshowWorker::~CSlideshowWorker(CSlideshowWorker *this)
{
  CFileSource *v2; // rcx

  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
  {
    UpdateWallpaperTransition(1, 0LL);
  }
  CoTaskMemFree(*((LPVOID *)this + 77));
  v2 = (CFileSource *)*((_QWORD *)this + 4);
  if ( v2 )
  {
    CFileSource::Release(v2);
  }
}
