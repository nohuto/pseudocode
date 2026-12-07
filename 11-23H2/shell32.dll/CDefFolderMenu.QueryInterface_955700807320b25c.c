/*
 * XREFs of ?QueryInterface@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CDefFolderMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CDefFolderMenu@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefFolderMenu::QueryInterface(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CDefFolderMenu::QueryInterface'::`2'::qit, a2, a3);
}
