/*
 * XREFs of ?QueryInterface@CAssocListBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocListBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocListBase::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocListBase::QueryInterface((CAssocListBase *)(a1 - 16), a2, a3);
}
