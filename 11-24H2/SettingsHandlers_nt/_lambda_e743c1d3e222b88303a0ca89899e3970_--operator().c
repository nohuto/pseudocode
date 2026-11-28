/*
 * XREFs of _lambda_e743c1d3e222b88303a0ca89899e3970_::operator() @ 0x1801E6C04
 * Callers:
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1801EA65C (palette_formula--_anonymous_namespace_--labToRgb.c)
 * Callees:
 *     <none>
 */

double __fastcall lambda_e743c1d3e222b88303a0ca89899e3970_::operator()(__int64 a1, double a2)
{
  if ( a2 <= 0.2068965517241379 )
    return (a2 - 0.1379310344827586) * 0.1284185493460167;
  else
    return pow(a2, 3.0);
}
