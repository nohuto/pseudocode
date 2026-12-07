/*
 * XREFs of ?RoundToNearestInt@@YAHN@Z
 * Callers:
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 * Callees:
 *     _o_ceil_0
 *     floor
 */

__int64 __fastcall RoundToNearestInt(double a1)
{
  __int64 v1; // rcx
  double v2; // xmm0_8

  if ( a1 < 0.0 )
  {
    v2 = a1 - 0.5;
    o_ceil_0(v1);
  }
  else
  {
    v2 = floor(a1 + 0.5);
  }
  return (unsigned int)(int)v2;
}
