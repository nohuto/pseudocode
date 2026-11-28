/*
 * XREFs of ?Release@CImageData@@UEAAKXZ @ 0x1803BDDD0
 * Callers:
 *     ?Release@CImageData@@W7EAAKXZ @ 0x180172100 (-Release@CImageData@@W7EAAKXZ.c)
 *     ?Release@CImageData@@WBA@EAAKXZ @ 0x180172120 (-Release@CImageData@@WBA@EAAKXZ.c)
 *     ?Release@CImageData@@WBI@EAAKXZ @ 0x180172140 (-Release@CImageData@@WBI@EAAKXZ.c)
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x1803BC5F0 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1803BC6A0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x1803BC7D0 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x1803BC364 (--_GCImageData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageData::Release(CImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CImageData::`scalar deleting destructor'(this, 1);
  return v1;
}
