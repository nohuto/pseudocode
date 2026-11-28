/*
 * XREFs of ?QueryInterface@CXElementModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805204A0
 * Callers:
 *     ?QueryInterface@CXElementModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801695B0 (-QueryInterface@CXElementModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801695D0 (-QueryInterface@CXElementModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801695F0 (-QueryInterface@CXElementModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169610 (-QueryInterface@CXElementModuleInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169630 (-QueryInterface@CXElementModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CXElementModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169650 (-QueryInterface@CXElementModuleInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CXElementModuleInner::QueryInterface(CXElementModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18070EA40, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
