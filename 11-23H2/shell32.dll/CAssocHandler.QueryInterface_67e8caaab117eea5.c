/*
 * XREFs of ?QueryInterface@CAssocHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAssocHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocHandler@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocHandler@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocHandler@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocHandler@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAssocHandler@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAssocHandler::QueryInterface(CAssocHandler *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_180709E20, a2, a3);
}
