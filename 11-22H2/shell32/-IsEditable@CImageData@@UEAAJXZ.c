/*
 * XREFs of ?IsEditable@CImageData@@UEAAJXZ @ 0x1803BE1B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsEditable(CImageData *this)
{
  return *((_DWORD *)this + 35) == 0;
}
