/*
 * XREFs of ?QueryInterface@CResultsMenuCB@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CResultsMenuCB@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CResultsMenuCB::QueryInterface(CResultsMenuCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CResultsMenuCB::QueryInterface'::`2'::qit, a2, a3);
}
