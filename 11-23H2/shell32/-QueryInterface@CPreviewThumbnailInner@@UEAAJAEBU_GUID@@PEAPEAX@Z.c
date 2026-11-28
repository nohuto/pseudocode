/*
 * XREFs of ?QueryInterface@CPreviewThumbnailInner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180047240
 * Callers:
 *     ?QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C050 (-QueryInterface@CPreviewThumbnailInner@@WMI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C070 (-QueryInterface@CPreviewThumbnailInner@@WNA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C090 (-QueryInterface@CPreviewThumbnailInner@@WOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C0B0 (-QueryInterface@CPreviewThumbnailInner@@WOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C0D0 (-QueryInterface@CPreviewThumbnailInner@@WPA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPreviewThumbnailInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017C0F0 (-QueryInterface@CPreviewThumbnailInner@@WPI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CPreviewThumbnailInner::QueryInterface(CPreviewThumbnailInner *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_1806CA0B0, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CElementWithSite::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
