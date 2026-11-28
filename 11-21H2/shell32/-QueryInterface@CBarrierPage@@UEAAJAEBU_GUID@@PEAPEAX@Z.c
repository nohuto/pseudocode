/*
 * XREFs of ?QueryInterface@CBarrierPage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A2EB0
 * Callers:
 *     ?QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147050 (-QueryInterface@CBarrierPage@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147070 (-QueryInterface@CBarrierPage@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180147090 (-QueryInterface@CBarrierPage@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801470B0 (-QueryInterface@CBarrierPage@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBarrierPage@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801470D0 (-QueryInterface@CBarrierPage@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CBarrierPage::QueryInterface(CBarrierPage *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &`CBarrierPage::QueryInterface'::`2'::qit, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
