/*
 * XREFs of ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x18055E794
 * Callers:
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x180176846 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x18055E728 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CDeleteDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
