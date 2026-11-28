/*
 * XREFs of _anonymous_namespace_::GetTransitionAnimationDuration @ 0x18005C970
 * Callers:
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x18005C7C4 (-CreateCrossFadeAnimation@PaintBatch@@AEAA-AUScalarKeyFrameAnimation@Composition@UI@Windows@winr.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 */

unsigned int *__fastcall anonymous_namespace_::GetTransitionAnimationDuration(unsigned int *a1)
{
  unsigned int USDWORDW; // eax
  int v3; // ecx

  USDWORDW = dword_180826818;
  if ( !dword_180826818 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    dword_180826818 = USDWORDW;
    if ( USDWORDW )
    {
      v3 = 250;
      if ( USDWORDW > 0xFA )
        v3 = USDWORDW;
      USDWORDW = v3;
      dword_180826818 = v3;
    }
  }
  *a1 = USDWORDW;
  return a1;
}
