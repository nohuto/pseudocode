/*
 * XREFs of ?QueryInterface@CPublishedItemsFolder@@WII@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItemsFolder::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CSearchConnectorFolder::QueryInterface((CSearchConnectorFolder *)(a1 - 136), a2, a3);
}
