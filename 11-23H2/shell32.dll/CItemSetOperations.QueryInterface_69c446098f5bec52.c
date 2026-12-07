/*
 * XREFs of ?QueryInterface@CItemSetOperations@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CItemSetOperations@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CItemSetOperations::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CItemSetOperations::QueryInterface((CItemSetOperations *)(a1 - 32), a2, a3);
}
