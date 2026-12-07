/*
 * XREFs of ?QueryInterface@CItemStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CItemStore@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CItemStore::QueryInterface(__int64 a1, struct _GUID *a2, void **a3)
{
  return CItemStore::QueryInterface((CItemStore *)(a1 - 8), a2, a3);
}
