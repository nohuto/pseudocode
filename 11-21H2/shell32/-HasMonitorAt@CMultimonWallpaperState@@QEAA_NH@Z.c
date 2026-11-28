/*
 * XREFs of ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x18002CC38
 * Callers:
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x18002CB64 (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x18055FA64 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z @ 0x180562B78 (-_GetCurrentColorizationImages@CWallpaperRenderer@@AEAAJPEAPEAPEAVCMemoryCachedImage@@PEAI@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

char __fastcall CMultimonWallpaperState::HasMonitorAt(HDPA *this, int a2)
{
  char v2; // bl
  _QWORD *Ptr; // rax

  v2 = 0;
  Ptr = DPA_GetPtr(*this, a2);
  if ( Ptr )
    return Ptr[185] != 0LL;
  return v2;
}
