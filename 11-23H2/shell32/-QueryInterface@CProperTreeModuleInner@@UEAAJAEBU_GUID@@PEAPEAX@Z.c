/*
 * XREFs of ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047070
 * Callers:
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C3F0 (-QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C410 (-QueryInterface@CProperTreeModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C430 (-QueryInterface@CProperTreeModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CProperTreeModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C450 (-QueryInterface@CProperTreeModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CProperTreeModuleInner::QueryInterface(CProperTreeModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CA040, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
