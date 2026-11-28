/*
 * XREFs of ?QueryInterface@CStatusBarModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180046F10
 * Callers:
 *     ?QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C930 (-QueryInterface@CStatusBarModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C950 (-QueryInterface@CStatusBarModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C970 (-QueryInterface@CStatusBarModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C990 (-QueryInterface@CStatusBarModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CStatusBarModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C9B0 (-QueryInterface@CStatusBarModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CStatusBarModuleInner::QueryInterface(CStatusBarModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806C9FC0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
