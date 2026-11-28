/*
 * XREFs of ?QueryInterface@CEditElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180523460
 * Callers:
 *     ?QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C650 (-QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEditElement@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C670 (-QueryInterface@CEditElement@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEditElement::QueryInterface(CEditElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18070EB20, a2, a3);
}
