/*
 * XREFs of ??_GCDeleteDiskCacheData@@QEAAPEAXI@Z
 * Callers:
 *     ??1CDeleteDiskCacheTask@@EEAA@XZ
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CDeleteDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
