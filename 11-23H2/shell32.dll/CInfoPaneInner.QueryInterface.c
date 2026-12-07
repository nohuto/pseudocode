/*
 * XREFs of ?QueryInterface@CInfoPaneInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CPreviewTitleAreaInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewTitleAreaInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewTitleAreaInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CPreviewTitleAreaInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CSaveDialogPreviewMetadataInner@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

int __fastcall CInfoPaneInner::QueryInterface(CInfoPaneInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806C9EC8, riid, ppv);
  if ( result < 0 )
  {
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
