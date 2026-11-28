/*
 * XREFs of ??1CSharedWallpaperData@@QEAA@XZ @ 0x18006E3A8
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18006E208 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSharedWallpaperData::~CSharedWallpaperData(_RTL_CRITICAL_SECTION *this)
{
  void *SpinCount; // rcx

  DeleteCriticalSection(this);
  SpinCount = (void *)this[1].SpinCount;
  if ( SpinCount )
    DeleteObject(SpinCount);
}
