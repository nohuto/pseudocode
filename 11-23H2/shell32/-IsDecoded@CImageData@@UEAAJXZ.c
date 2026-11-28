/*
 * XREFs of ?IsDecoded@CImageData@@UEAAJXZ @ 0x1803BD950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CImageData::IsDecoded(CImageData *this)
{
  return *((_QWORD *)this + 13) == 0LL;
}
