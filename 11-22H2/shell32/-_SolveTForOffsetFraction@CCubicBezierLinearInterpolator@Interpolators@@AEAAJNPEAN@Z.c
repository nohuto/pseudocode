/*
 * XREFs of ?_SolveTForOffsetFraction@CCubicBezierLinearInterpolator@Interpolators@@AEAAJNPEAN@Z @ 0x1806BBFC0
 * Callers:
 *     ?_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z @ 0x1806BBEE0 (-_CalculateInterpolationValue@CCubicBezierLinearInterpolator@Interpolators@@EEAAJNPEAN@Z.c)
 * Callees:
 *     ?Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z @ 0x1806BBD00 (-Compute@CIncreasingCubicPolynomialSegment@Interpolators@@QEBAXNPEAN0@Z.c)
 *     ?SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z @ 0x1806BBDBC (-SolveRootUsingBisection@CIncreasingCubicPolynomialSegment@Interpolators@@QEBANNNN@Z.c)
 */

__int64 __fastcall Interpolators::CCubicBezierLinearInterpolator::_SolveTForOffsetFraction(
        Interpolators::CCubicBezierLinearInterpolator *this,
        double a2,
        double *a3)
{
  Interpolators::CIncreasingCubicPolynomialSegment *v3; // rbx
  unsigned int v5; // edi
  double v6; // xmm0_8
  double v8; // [rsp+30h] [rbp+8h] BYREF
  double v9; // [rsp+38h] [rbp+10h] BYREF

  v3 = (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144);
  v5 = -2147467259;
  *((double *)this + 21) = *((double *)this + 12) - a2;
  v6 = Interpolators::CIncreasingCubicPolynomialSegment::SolveRootUsingBisection(
         (Interpolators::CCubicBezierLinearInterpolator *)((char *)this + 144),
         *((double *)this + 5),
         *((double *)this + 7),
         a2);
  *a3 = v6;
  Interpolators::CIncreasingCubicPolynomialSegment::Compute(v3, v6, &v8, &v9);
  if ( COERCE_DOUBLE(*(_QWORD *)&v8 & _xmm) >= 0.000001 )
    *a3 = 0.0;
  else
    return 0;
  return v5;
}
