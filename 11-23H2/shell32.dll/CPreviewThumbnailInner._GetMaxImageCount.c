/*
 * XREFs of ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 * Callees:
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 *     ?GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CPreviewThumbnailInner::_GetMaxImageCount(CPreviewThumbnailInner *this)
{
  __int64 v1; // r8
  struct CThumbnailControlHost *v3; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v3) >= 0 )
  {
    CThumbnailControlHost::GetMaxImageCount(v3, &v4, v1);
  }
  return v4;
}
