/*
 * XREFs of ??1CSharedWallpaperData@@QEAA@XZ @ 0x18005125C
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18005128C (--1CWallpaperRenderer@@QEAA@XZ.c)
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
