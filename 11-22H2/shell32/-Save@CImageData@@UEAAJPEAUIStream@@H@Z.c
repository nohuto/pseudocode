/*
 * XREFs of ?Save@CImageData@@UEAAJPEAUIStream@@H@Z @ 0x1803BEAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1803BD520 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BF4B0 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1803BFCAC (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CImageData::Save(CImageData *this, struct IStream *a2)
{
  CImageData *v2; // rdi
  struct IStream *v3; // rdx
  CImageData *v4; // rcx
  int v5; // ebx
  const struct _GUID *v6; // r8

  v2 = (CImageData *)((char *)this - 16);
  v5 = CImageData::_EnsureImage((CImageData *)((char *)this - 16));
  if ( v5 >= 0 )
  {
    v5 = CImageData::_SaveImages(v4, v3, v6 + 8);
    if ( v5 >= 0 )
      CImageData::DiscardEdit(v2);
  }
  return (unsigned int)v5;
}
