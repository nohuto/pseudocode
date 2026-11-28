/*
 * XREFs of ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A820
 * Callers:
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C080 (-QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C0A0 (-QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C0C0 (-QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C0E0 (-QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTemplateBackground::QueryInterface(CTemplateBackground *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CCC20, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
