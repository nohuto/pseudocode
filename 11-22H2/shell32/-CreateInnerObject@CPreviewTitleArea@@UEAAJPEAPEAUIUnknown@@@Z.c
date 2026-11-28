/*
 * XREFs of ?CreateInnerObject@CPreviewTitleArea@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18006B050
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPreviewTitleArea::CreateInnerObject(CPreviewTitleArea *this, struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CPreviewTitleAreaInner,&unsigned short const near * const g_szPreviewTitleAreaInner>((void **)a2);
}
