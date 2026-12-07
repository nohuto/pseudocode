/*
 * XREFs of ?GetCurrentPage@CImageData@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::GetCurrentPage(CImageData *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 41);
  return 0LL;
}
