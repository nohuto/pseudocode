/*
 * XREFs of ?QueryInterface@CEditElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180491B90
 * Callers:
 *     ?QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146BD0 (-QueryInterface@CEditElement@@WBEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CEditElement@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146BF0 (-QueryInterface@CEditElement@@WBEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEditElement::QueryInterface(CEditElement *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_18065ACC0, a2, a3);
}
