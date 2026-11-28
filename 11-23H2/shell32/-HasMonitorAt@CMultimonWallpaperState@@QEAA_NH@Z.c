/*
 * XREFs of ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x180604C9C
 * Callers:
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1801D9F38 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18060414C (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180607284 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::HasMonitorAt(HDPA *this, int a2)
{
  char v2; // bl
  _QWORD *Ptr; // rax

  v2 = 0;
  Ptr = DPA_GetPtr(*this, a2);
  if ( Ptr )
    return Ptr[186] != 0LL;
  return v2;
}
