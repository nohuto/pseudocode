/*
 * XREFs of ?QueryInterface@CImageData@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180171B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CImageData::QueryInterface((CImageData *)(a1 - 16), a2, a3);
}
