/*
 * XREFs of ?SelectPage@CImageData@@UEAAJK@Z @ 0x18033CC80
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x18033B6E0 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 *     ?_GetDisplayedImage@CImageData@@AEAAJXZ @ 0x18033D060 (-_GetDisplayedImage@CImageData@@AEAAJXZ.c)
 */

__int64 __fastcall CImageData::SelectPage(CImageData *this, unsigned int a2)
{
  if ( a2 >= *((_DWORD *)this + 40) )
    return 2147745794LL;
  if ( *((_DWORD *)this + 41) != a2 )
    CImageData::DiscardEdit(this);
  *((_DWORD *)this + 41) = a2;
  return CImageData::_GetDisplayedImage(this);
}
