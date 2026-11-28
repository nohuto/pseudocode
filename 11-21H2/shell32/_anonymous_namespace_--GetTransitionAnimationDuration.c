/*
 * XREFs of _anonymous_namespace_::GetTransitionAnimationDuration @ 0x1800452CC
 * Callers:
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ @ 0x180045B1C (-CreateCrossFadeAnimation@PaintBatch@@AEAA-AUScalarKeyFrameAnimation@Composition@UI@Windows@winr.c)
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1800AC948 (SHRegGetUSDWORDW.c)
 */

unsigned int *__fastcall anonymous_namespace_::GetTransitionAnimationDuration(unsigned int *a1)
{
  unsigned int USDWORDW; // eax
  int v3; // ecx

  USDWORDW = dword_1807577D4;
  if ( !dword_1807577D4 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration");
    dword_1807577D4 = USDWORDW;
    if ( USDWORDW )
    {
      v3 = 250;
      if ( USDWORDW > 0xFA )
        v3 = USDWORDW;
      USDWORDW = v3;
      dword_1807577D4 = v3;
    }
  }
  *a1 = USDWORDW;
  return a1;
}
