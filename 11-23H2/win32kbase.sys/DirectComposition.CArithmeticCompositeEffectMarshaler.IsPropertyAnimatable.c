/*
 * XREFs of ?IsPropertyAnimatable@CArithmeticCompositeEffectMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPropertyAnimatable@CResourceMarshaler@DirectComposition@@UEAA_NIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 */

char __fastcall DirectComposition::CArithmeticCompositeEffectMarshaler::IsPropertyAnimatable(
        __int64 a1,
        __int64 a2,
        int a3)
{
  if ( (_DWORD)a2 == 2 || (_DWORD)a2 == 3 || (unsigned int)(a2 - 4) < 2 )
  {
    return a3 == 18;
  }
  else
  {
    return DirectComposition::CResourceMarshaler::IsPropertyAnimatable(a1, a2, a3);
  }
}
