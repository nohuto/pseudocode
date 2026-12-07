/*
 * XREFs of ?GetFloatAnimatableProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFloatAnimatableProperty@CResourceMarshaler@DirectComposition@@UEAAJIPEAM@Z
 */

__int64 __fastcall DirectComposition::CKeyframeAnimationMarshaler::GetFloatAnimatableProperty(
        DirectComposition::CKeyframeAnimationMarshaler *this,
        __int64 a2,
        float *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( (_DWORD)a2 != 24 )
  {
    return DirectComposition::CResourceMarshaler::GetFloatAnimatableProperty(this, a2, a3);
  }
  *a3 = 0.0;
  return result;
}
