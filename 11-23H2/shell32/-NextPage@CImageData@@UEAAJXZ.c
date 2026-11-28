/*
 * XREFs of ?NextPage@CImageData@@UEAAJXZ @ 0x1803BDB10
 * Callers:
 *     <none>
 * Callees:
 *     ?DiscardEdit@CImageData@@UEAAJXZ @ 0x1803BCD00 (-DiscardEdit@CImageData@@UEAAJXZ.c)
 */

__int64 __fastcall CImageData::NextPage(CImageData *this)
{
  if ( *((_DWORD *)this + 41) >= (unsigned int)(*((_DWORD *)this + 40) - 1) )
    return 2147745794LL;
  CImageData::DiscardEdit(this);
  ++*((_DWORD *)this + 41);
  return CImageData::_GetDisplayedImage(this);
}
