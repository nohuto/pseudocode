/*
 * XREFs of ??1CSlideshowWorker@@AEAA@XZ @ 0x1806989B0
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1801D7870 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1656 (-Release@CFileSource@@QEAAKXZ.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18069898C (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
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
