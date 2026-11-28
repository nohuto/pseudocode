/*
 * XREFs of ??_GCSaveDiskCacheData@@QEAAPEAXI@Z @ 0x1806036B8
 * Callers:
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180084060 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID *__fastcall CSaveDiskCacheData::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  DeleteObject(this[1]);
  operator delete(this);
  return this;
}
