/*
 * XREFs of ?QueryInterface@CImageData@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CImageData@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CImageData::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CImageData::QueryInterface((CImageData *)(a1 - 24), a2, a3);
}
