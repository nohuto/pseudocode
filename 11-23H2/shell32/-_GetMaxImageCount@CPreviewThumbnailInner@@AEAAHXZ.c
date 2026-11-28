/*
 * XREFs of ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1801CC9C8
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18001A428 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801CCA1E (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     ?GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z @ 0x18050D610 (-GetMaxImageCount@CThumbnailControlHost@@QEAAJPEAI@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_GetMaxImageCount(CPreviewThumbnailInner *this)
{
  struct CThumbnailControlHost *v2; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost(this, &v2) >= 0 )
    CThumbnailControlHost::GetMaxImageCount(v2, &v3);
  return v3;
}
