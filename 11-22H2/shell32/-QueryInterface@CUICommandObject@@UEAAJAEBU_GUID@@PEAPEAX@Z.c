/*
 * XREFs of ?QueryInterface@CUICommandObject@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030F220
 * Callers:
 *     ?QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CC10 (-QueryInterface@CUICommandObject@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016CC30 (-QueryInterface@CUICommandObject@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CUICommandObject::QueryInterface(CUICommandObject *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180709A00, a2, a3);
}
