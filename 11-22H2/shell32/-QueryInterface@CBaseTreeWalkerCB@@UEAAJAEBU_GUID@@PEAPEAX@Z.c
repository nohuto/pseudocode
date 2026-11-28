/*
 * XREFs of ?QueryInterface@CBaseTreeWalkerCB@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A0140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseTreeWalkerCB::QueryInterface(CBaseTreeWalkerCB *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CBaseTreeWalkerCB::QueryInterface'::`2'::qit, a2, a3);
}
