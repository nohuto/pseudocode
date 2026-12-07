/*
 * XREFs of ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ
 * Callees:
 *     ??$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall element_cast<CPreviewThumbnail>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CPreviewThumbnail>(a1) )
  {
    return a1;
  }
  return v1;
}
