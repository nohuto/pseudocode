/*
 * XREFs of Lanczos::Lanczos
 * Callers:
 *     ?ComputeDecimationFilterKernel@Lanczos@@YAXIIQEAY05M@Z
 *     ?ComputeInterpolationFilterKernel@Lanczos@@YAXQEAY05M@Z
 * Callees:
 *     Lanczos::Sinc
 */

double __fastcall Lanczos::Lanczos(double a1)
{
  double v1; // xmm7_8
  double v2; // xmm6_8

  if ( COERCE_DOUBLE(*(_QWORD *)&a1 & _xmm) >= 3.0 )
  {
    return 0.0;
  }
  v1 = a1 * 3.141592653589793;
  v2 = Lanczos::Sinc(a1 * 3.141592653589793 / 3.0);
  return Lanczos::Sinc(v1) * v2;
}
