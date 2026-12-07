/*
 * XREFs of ?QueryInterface@CTemplateBackground@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CTemplateBackground@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTemplateBackground@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CTemplateBackground::QueryInterface(CTemplateBackground *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CA100, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
