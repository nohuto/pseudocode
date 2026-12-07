/*
 * XREFs of _Xp_addx
 * Callers:
 *     _Stodx
 *     _Xp_mulx
 * Callees:
 *     _Xp_addh
 */

double *__fastcall Xp_addx(double *a1, int a2, double *a3, int a4)
{
  int i; // edi

  for ( i = 0; i < a4; ++a3 )
  {
    if ( *a3 == 0.0 )
    {
      break;
    }
    Xp_addh(a1, a2, *a3);
    ++i;
  }
  return a1;
}
