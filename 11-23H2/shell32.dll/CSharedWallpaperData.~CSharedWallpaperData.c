/*
 * XREFs of ??1CSharedWallpaperData@@QEAA@XZ
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall CSharedWallpaperData::~CSharedWallpaperData(_RTL_CRITICAL_SECTION *this)
{
  void *SpinCount; // rcx

  DeleteCriticalSection(this);
  SpinCount = (void *)this[1].SpinCount;
  if ( SpinCount )
  {
    DeleteObject(SpinCount);
  }
}
