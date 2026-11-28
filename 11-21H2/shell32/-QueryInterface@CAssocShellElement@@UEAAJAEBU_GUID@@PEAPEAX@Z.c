/*
 * XREFs of ?QueryInterface@CAssocShellElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180027650
 * Callers:
 *     ?QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137A20 (-QueryInterface@CAssocShellElement@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137A40 (-QueryInterface@CAssocShellElement@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAssocShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180137A60 (-QueryInterface@CAssocShellElement@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocShellElement::QueryInterface(CAssocShellElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CAssocShellElement::QueryInterface'::`2'::qit, a2, a3);
}
