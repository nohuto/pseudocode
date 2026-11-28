/*
 * XREFs of ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x18001A3F8
 * Callers:
 *     ?OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x18001A3C0 (-OnContentsChanged@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x18050E6D0 (-_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ.c)
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z @ 0x18050E788 (-_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z @ 0x18001A054 (-_GetSelectedCount@CPreviewMetadataInner@@AEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_HasSelection(CPreviewThumbnailInner *this)
{
  int SelectedCount; // eax
  unsigned int v2; // ecx
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  SelectedCount = CPreviewMetadataInner::_GetSelectedCount(this, &v4);
  v2 = 0;
  if ( SelectedCount >= 0 )
    return v4 != 0;
  return v2;
}
