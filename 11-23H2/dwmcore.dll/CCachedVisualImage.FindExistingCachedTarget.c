/*
 * XREFs of ?FindExistingCachedTarget@CCachedVisualImage@@IEBAPEAVCCachedTarget@1@AEBVRenderTargetInfo@@@Z
 * Callers:
 *     ?EnsureRenderTargetBitmap@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVIRenderTargetBitmap@@@Z
 *     ?TranslateRenderTargetInfo@CBackdropVisualImage@@QEBA_NPEAVRenderTargetInfo@@@Z
 * Callees:
 *     ?CanRenderToTargetFromSource@@YA_NAEBVRenderTargetInfo@@0@Z
 *     ?GetRenderTargetInfo@CCachedTarget@CCachedVisualImage@@QEBA?AVRenderTargetInfo@@XZ
 */

struct CCachedVisualImage::CCachedTarget *__fastcall CCachedVisualImage::FindExistingCachedTarget(
        CCachedVisualImage *this,
        const struct RenderTargetInfo *a2)
{
  __int64 *v2; // rbx
  __int64 *v4; // rdi
  _BYTE v6[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 24);
  v4 = (__int64 *)*((_QWORD *)this + 25);
  while ( v2 != v4 )
  {
    CCachedVisualImage::CCachedTarget::GetRenderTargetInfo(*v2, (__int64)v6);
    if ( CanRenderToTargetFromSource(a2, (const struct RenderTargetInfo *)v6) )
    {
      return (struct CCachedVisualImage::CCachedTarget *)*v2;
    }
    ++v2;
  }
  return 0LL;
}
