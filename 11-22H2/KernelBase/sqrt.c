/*
 * XREFs of sqrt @ 0x1800F32FB
 * Callers:
 *     GetIntegratedDisplaySize @ 0x18008AD10 (GetIntegratedDisplaySize.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl sqrt(double X)
{
  return __imp_sqrt(X);
}
