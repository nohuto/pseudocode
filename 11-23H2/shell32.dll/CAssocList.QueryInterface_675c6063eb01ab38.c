/*
 * XREFs of ?QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CAssocList@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CAssocList::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocList::QueryInterface((CAssocList *)(a1 - 8), a2, a3);
}
