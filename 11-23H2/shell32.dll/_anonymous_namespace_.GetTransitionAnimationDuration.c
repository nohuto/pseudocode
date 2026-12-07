/*
 * XREFs of _anonymous_namespace_::GetTransitionAnimationDuration
 * Callers:
 *     ?CreateCrossFadeAnimation@PaintBatch@@AEAA?AUScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@XZ
 * Callees:
 *     SHRegGetUSDWORDW
 */

unsigned int *__fastcall anonymous_namespace_::GetTransitionAnimationDuration(unsigned int *a1)
{
  unsigned int USDWORDW; // eax
  int v3; // ecx

  USDWORDW = dword_180826818;
  if ( !dword_180826818 )
  {
    USDWORDW = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 0x3E8u);
    dword_180826818 = USDWORDW;
    if ( USDWORDW )
    {
      v3 = 250;
      if ( USDWORDW > 0xFA )
      {
        v3 = USDWORDW;
      }
      USDWORDW = v3;
      dword_180826818 = v3;
    }
  }
  *a1 = USDWORDW;
  return a1;
}
