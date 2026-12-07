/*
 * XREFs of ?ToSeconds@TimeDelta@@QEBAMXZ
 * Callers:
 *     ?CalculateAnimationElapsedTimeInSeconds@CNaturalAnimation@@AEAAMXZ
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 * Callees:
 *     ?ToMicroseconds@TimeDelta@@QEBA_JXZ
 */

float __fastcall TimeDelta::ToSeconds(TimeDelta *this)
{
  if ( *(_QWORD *)this == 0x7FFFFFFFFFFFFFFFLL )
  {
    return FLOAT_3_4028235e38;
  }
  else
  {
    return (float)(int)TimeDelta::ToMicroseconds(this) / 1000000.0;
  }
}
