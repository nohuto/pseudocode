/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CINIPropSetStg@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CINIPropSetStg::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CINIPropSetStg::QueryInterface((CINIPropSetStg *)(a1 - 16), a2, a3);
}
