/*
 * XREFs of ?_NormalizeAngleToShowFront@CAnimatedTransitionVisual@@IEAAMM@Z
 * Callers:
 *     ?Rotate3D@CAnimatedTransitionVisual@@UEAAJPEBUTA_TRANSFORM_3D@@@Z
 * Callees:
 *     _o_fmodf_0
 */

float __fastcall CAnimatedTransitionVisual::_NormalizeAngleToShowFront(CAnimatedTransitionVisual *this, float a2)
{
  __int64 v2; // rdx
  float v3; // xmm2_4

  v3 = a2;
  if ( COERCE_FLOAT(LODWORD(a2) & _xmm) > 90.0 )
  {
    o_fmodf_0((__int64)this, v2);
    if ( a2 <= 90.0 )
    {
      if ( a2 < -90.0 )
      {
        return a2 + 180.0;
      }
    }
    else
    {
      return a2 + -180.0;
    }
  }
  return v3;
}
