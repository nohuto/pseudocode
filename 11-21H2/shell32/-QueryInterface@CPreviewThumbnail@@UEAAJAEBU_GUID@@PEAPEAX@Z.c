/*
 * XREFs of ?QueryInterface@CPreviewThumbnail@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180050BB0
 * Callers:
 *     ?QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146570 (-QueryInterface@CPreviewThumbnail@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180146590 (-QueryInterface@CPreviewThumbnail@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801465B0 (-QueryInterface@CPreviewThumbnail@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801465D0 (-QueryInterface@CPreviewThumbnail@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnail::QueryInterface(CPreviewThumbnail *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806130E0, riid, ppv);
  if ( result < 0 )
  {
    result = QISearch(this, &`CFrameModule::QueryInterface'::`2'::qit, riid, ppv);
    if ( result < 0 )
      return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  }
  return result;
}
