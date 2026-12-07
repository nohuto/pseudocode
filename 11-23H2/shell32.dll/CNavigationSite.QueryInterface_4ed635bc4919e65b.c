/*
 * XREFs of ?QueryInterface@CNavigationSite@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CNavigationSite@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CNavigationSite@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CNavigationSite@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CNavigationSite::QueryInterface(CNavigationSite *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CNavigationSite::QueryInterface'::`2'::qit, a2, a3);
}
