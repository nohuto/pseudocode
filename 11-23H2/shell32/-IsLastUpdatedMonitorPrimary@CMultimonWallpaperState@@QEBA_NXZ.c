/*
 * XREFs of ?IsLastUpdatedMonitorPrimary@CMultimonWallpaperState@@QEBA_NXZ @ 0x180604DEC
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1806039B4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     ?IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ @ 0x180604E1C (-IsMonitorPrimary@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NXZ.c)
 */

bool __fastcall CMultimonWallpaperState::IsLastUpdatedMonitorPrimary(HDPA *this)
{
  INT_PTR v1; // rdx
  bool result; // al
  CMultimonWallpaperState::CMultimonWallpaperEntry *Ptr; // rax

  v1 = *((int *)this + 87);
  result = 0;
  if ( (int)v1 >= 0 )
  {
    Ptr = (CMultimonWallpaperState::CMultimonWallpaperEntry *)DPA_GetPtr(*this, v1);
    return CMultimonWallpaperState::CMultimonWallpaperEntry::IsMonitorPrimary(Ptr);
  }
  return result;
}
