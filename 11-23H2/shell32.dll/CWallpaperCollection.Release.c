/*
 * XREFs of ?Release@CWallpaperCollection@@QEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z
 * Callees:
 *     ??1CWallpaperCollection@@AEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

__int64 __fastcall CWallpaperCollection::Release(CWallpaperCollection *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWallpaperCollection::~CWallpaperCollection(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
