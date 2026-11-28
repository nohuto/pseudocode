/*
 * XREFs of ?QueryInterface@CAutoplayHandlerList@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043AC30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoplayHandlerList::QueryInterface(CAutoplayHandlerList *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E14F8, a2, a3);
}
