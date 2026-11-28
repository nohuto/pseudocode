/*
 * XREFs of ?QueryInterface@CAssocList@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016B9C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocList::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CAssocList::QueryInterface((CAssocList *)(a1 - 8), a2, a3);
}
