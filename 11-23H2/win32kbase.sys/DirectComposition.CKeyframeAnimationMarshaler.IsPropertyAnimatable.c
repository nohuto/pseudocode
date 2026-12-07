/*
 * XREFs of ?IsPropertyAnimatable@CKeyframeAnimationMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPropertyAnimatable@CResourceMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 */

char __fastcall DirectComposition::CKeyframeAnimationMarshaler::IsPropertyAnimatable(__int64 a1, __int64 a2, int a3)
{
  if ( (_DWORD)a2 == 24 )
  {
    return a3 == 18;
  }
  else
  {
    return DirectComposition::CResourceMarshaler::IsPropertyAnimatable(a1, a2, a3);
  }
}
