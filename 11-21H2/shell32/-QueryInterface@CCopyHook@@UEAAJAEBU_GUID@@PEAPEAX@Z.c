/*
 * XREFs of ?QueryInterface@CCopyHook@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DF560
 * Callers:
 *     ?QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138620 (-QueryInterface@CCopyHook@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyHook::QueryInterface(CCopyHook *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyHook::QueryInterface'::`2'::qit, a2, a3);
}
