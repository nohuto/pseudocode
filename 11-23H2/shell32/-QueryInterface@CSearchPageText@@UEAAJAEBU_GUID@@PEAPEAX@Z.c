/*
 * XREFs of ?QueryInterface@CSearchPageText@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804160F0
 * Callers:
 *     ?QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801747C0 (-QueryInterface@CControlPanelNavModuleInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801747E0 (-QueryInterface@CSearchPageText@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CSearchPageText@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174800 (-QueryInterface@CSearchPageText@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CSearchPageText::QueryInterface(CSearchPageText *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18070ADA0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
