/*
 * XREFs of wil::details::lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___::_lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___
 * Callers:
 *     _CSlide::_SlideWindow_::_1_::dtor$1
 * Callees:
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 */

// Hidden C++ exception states: #wind=1
struct CVisual ***__fastcall wil::details::lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___::_lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___(
        __int64 a1)
{
  struct CVisual ***result; // rax
  struct CVisual **v2; // rdx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(struct CVisual ****)a1;
    v2 = **(struct CVisual ****)a1;
    if ( v2 )
    {
      return (struct CVisual ***)CStoryboard::_RemoveAnimationComponent(*(CStoryboard **)(a1 + 8), v2);
    }
  }
  return result;
}
