/*
 * XREFs of ?QueryInterface@CAssocArray@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocArray@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocArray::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocArray::QueryInterface((CAssocArray *)(a1 - 16), a2, a3);
}
