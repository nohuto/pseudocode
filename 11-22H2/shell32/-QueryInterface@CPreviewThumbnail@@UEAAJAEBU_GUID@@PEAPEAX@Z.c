/*
 * XREFs of ?QueryInterface@CPreviewThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004A680
 * Callers:
 *     ?QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BA60 (-QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BA80 (-QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BAA0 (-QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017BAC0 (-QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnail::QueryInterface(CPreviewThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CCB90, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
