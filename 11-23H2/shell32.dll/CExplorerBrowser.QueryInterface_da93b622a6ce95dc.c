/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CExplorerBrowser@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WJA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WNI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CExplorerBrowser@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExplorerBrowser::QueryInterface(CExplorerBrowser *this, const struct _GUID *a2, void **a3)
{
  return QISearch((char *)this - 16, &stru_1806DFC70, a2, a3);
}
