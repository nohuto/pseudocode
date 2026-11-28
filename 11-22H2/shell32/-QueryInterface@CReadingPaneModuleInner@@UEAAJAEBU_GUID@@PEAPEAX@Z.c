/*
 * XREFs of ?QueryInterface@CReadingPaneModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A370
 * Callers:
 *     ?QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BDA0 (-QueryInterface@CReadingPaneModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BDC0 (-QueryInterface@CReadingPaneModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BDE0 (-QueryInterface@CReadingPaneModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BE00 (-QueryInterface@CReadingPaneModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BE20 (-QueryInterface@CReadingPaneModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CReadingPaneModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BE40 (-QueryInterface@CReadingPaneModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CReadingPaneModuleInner::QueryInterface(CReadingPaneModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CCA90, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
