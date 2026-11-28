/*
 * XREFs of ?QueryInterface@CFrameModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A780
 * Callers:
 *     ?QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A2B0 (-QueryInterface@SyncProviderRecycleBinsContainer@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A310 (-QueryInterface@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@.c)
 *     ?QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A5B0 (-QueryInterface@CReadingPaneModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801694B0 (-QueryInterface@CInfoPane@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801694D0 (-QueryInterface@CProperTreeModule@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801694F0 (-QueryInterface@CProperTreeModule@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CF790 (-QueryInterface@CAppControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D02C0 (-QueryInterface@CSaveControlsModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180416900 (-QueryInterface@CControlPanelCategoryModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180520440 (-QueryInterface@CXElementModule@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CFrameModule::QueryInterface(CFrameModule *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
