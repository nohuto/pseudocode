/*
 * XREFs of ?CreateInnerObject@CSaveDialogPreviewMetadata@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180480CB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSaveDialogPreviewMetadata::CreateInnerObject(
        CSaveDialogPreviewMetadata *this,
        struct IUnknown **a2)
{
  return FrameModule_CreateInnerObjectImpl<CSaveDialogPreviewMetadataInner,&unsigned short const near * const g_szSaveDialogMetadataInner>((void **)a2);
}
