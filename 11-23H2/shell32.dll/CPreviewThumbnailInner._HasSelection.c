/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ
 * Callers:
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z
 */

__int64 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  int SelectedCount; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  SelectedCount = CPreviewMetadataInner::_GetSelectedCount(this, &v4);
  v2 = 0;
  if ( SelectedCount >= 0 )
  {
    return v4 != 0;
  }
  return v2;
}
