/*
 * XREFs of palette_formula::_anonymous_namespace_::getMinOrMax @ 0x1801E9E0C
 * Callers:
 *     palette_formula::_anonymous_namespace_::rgbToHSL @ 0x1801EA754 (palette_formula--_anonymous_namespace_--rgbToHSL.c)
 * Callees:
 *     <none>
 */

double __fastcall palette_formula::_anonymous_namespace_::getMinOrMax(double *a1, unsigned __int8 a2)
{
  double result; // xmm0_8
  int v3; // r8d

  result = *a1;
  v3 = 0;
  if ( a2 != *a1 > a1[1] )
    result = a1[1];
  LOBYTE(v3) = result > a1[2];
  if ( a2 != v3 )
    return a1[2];
  return result;
}
