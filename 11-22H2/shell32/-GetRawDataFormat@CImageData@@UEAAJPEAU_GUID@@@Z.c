/*
 * XREFs of ?GetRawDataFormat@CImageData@@UEAAJPEAU_GUID@@@Z @ 0x1803BDE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureImage@CImageData@@AEAAJXZ @ 0x1803BF4B0 (-_EnsureImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::GetRawDataFormat(CImageData *this, struct _GUID *a2)
{
  __int64 result; // rax
  _OWORD *v3; // rdx
  __int64 v4; // rcx

  result = CImageData::_EnsureImage(this);
  if ( (int)result >= 0 )
    *v3 = *(_OWORD *)(v4 + 144);
  return result;
}
