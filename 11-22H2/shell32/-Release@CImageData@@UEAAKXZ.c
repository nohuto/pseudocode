/*
 * XREFs of ?Release@CImageData@@UEAAKXZ @ 0x1803BE5F0
 * Callers:
 *     ?Release@CImageData@@W7EAAKXZ @ 0x180171BB0 (-Release@CImageData@@W7EAAKXZ.c)
 *     ?Release@CImageData@@WBA@EAAKXZ @ 0x180171BD0 (-Release@CImageData@@WBA@EAAKXZ.c)
 *     ?Release@CImageData@@WBI@EAAKXZ @ 0x180171BF0 (-Release@CImageData@@WBI@EAAKXZ.c)
 *     ?CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z @ 0x1803BCE10 (-CreateIShellImageData@CImageFactory@@UEAAJPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z @ 0x1803BCEC0 (-CreateImageFromFile@CImageFactory@@UEAAJPEBGPEAPEAUIShellImageData@@@Z.c)
 *     ?CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z @ 0x1803BCFF0 (-CreateImageFromStream@CImageFactory@@UEAAJPEAUIStream@@PEAPEAUIShellImageData@@@Z.c)
 * Callees:
 *     ??_GCImageData@@EEAAPEAXI@Z @ 0x1803BCB84 (--_GCImageData@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CImageData::Release(CImageData *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CImageData::`scalar deleting destructor'(this, 1);
  return v1;
}
