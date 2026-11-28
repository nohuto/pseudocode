/*
 * XREFs of ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800EE600
 * Callers:
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146B50 (-QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146B70 (-QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146B90 (-QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146BB0 (-QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CTemplateBackground::QueryInterface(CTemplateBackground *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_180625420, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
