/*
 * XREFs of ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z @ 0x1801D9456
 * Callers:
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ @ 0x1801D93F6 (--1CDeleteDiskCacheTask@@EEAA@XZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1801DA4CE (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CDeleteDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
