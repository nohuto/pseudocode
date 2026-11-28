/*
 * XREFs of ??1CSlideshowWorker@@AEAA@XZ @ 0x1805EB1A4
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1805EBA64 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18017B6A4 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x1805EB15C (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 */

void __fastcall CSlideshowWorker::~CSlideshowWorker(CSlideshowWorker *this)
{
  CFileSource *v2; // rcx

  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
    UpdateWallpaperTransition(1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 77));
  v2 = (CFileSource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFileSource::Release(v2);
}
