/*
 * XREFs of ?QueryInterface@CSyncCommandState@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004EB00
 * Callers:
 *     ?QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C810 (-QueryInterface@CPlayCommandState@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C830 (-QueryInterface@CCommonCommandState@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSyncCommandState::QueryInterface(CSyncCommandState *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CSyncCommandState::QueryInterface'::`2'::qit, a2, a3);
}
