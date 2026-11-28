/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805E0480
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F320 (-QueryInterface@CCopyMoveToMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F340 (-QueryInterface@CCopyMoveToMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017F360 (-QueryInterface@CCopyMoveToMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenu::QueryInterface(CCopyMoveToMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, a2, a3);
}
