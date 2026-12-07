/*
 * XREFs of ??_GCachedBlur@CBlurredBackdropCache@@QEAAPEAXI@Z
 * Callers:
 *     ??$destruct_range@UCachedBlur@CBlurredBackdropCache@@@detail@@YAXPEAUCachedBlur@CBlurredBackdropCache@@0@Z
 * Callees:
 *     ??1?$com_ptr_t@VIRenderTargetBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

CBlurredBackdropCache::CachedBlur *__fastcall CBlurredBackdropCache::CachedBlur::`scalar deleting destructor'(
        CBlurredBackdropCache::CachedBlur *this)
{
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 40);
  wil::com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>::~com_ptr_t<IRenderTargetBitmap,wil::err_returncode_policy>((__int64)this + 32);
  return this;
}
