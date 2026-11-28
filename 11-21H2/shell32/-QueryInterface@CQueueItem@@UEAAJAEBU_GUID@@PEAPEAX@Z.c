/*
 * XREFs of ?QueryInterface@CQueueItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D28C0
 * Callers:
 *     ?QueryInterface@CQueueItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147DD0 (-QueryInterface@CQueueItem@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CQueueItem::QueryInterface(CQueueItem *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CQueueItem::QueryInterface'::`2'::qit, a2, a3);
}
