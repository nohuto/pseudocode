/*
 * XREFs of ?QueryInterface@CProperTreeModuleInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CProperTreeModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeModuleInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeModuleInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CProperTreeModuleInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CProperTreeModuleInner::QueryInterface(CProperTreeModuleInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CA040, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
