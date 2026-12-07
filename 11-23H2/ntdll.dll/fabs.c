/*
 * XREFs of fabs
 * Callers:
 *     <none>
 * Callees:
 *     _ctrlfp
 *     _except1
 *     _handle_qnan1
 *     _sptype
 */

double __cdecl fabs(double X)
{
  double v1; // xmm6_8
  __int64 v2; // rbx
  int v3; // eax
  int v4; // eax
  double result; // xmm0_8

  v1 = X;
  v2 = ctrlfp(8064, 65472);
  if ( (HIWORD(X) & 0x7FF0) != 0x7FF0 )
  {
    ctrlfp(v2, 65472);
    *(_QWORD *)&result = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
    return result;
  }
  v3 = sptype(X) - 1;
  if ( !v3 )
  {
    ctrlfp(v2, 65472);
    return v1;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    ctrlfp(v2, 65472);
    *(_QWORD *)&v1 = *(_QWORD *)&X ^ _xmm;
    return v1;
  }
  if ( v4 != 1 )
  {
    return except1(8u, 21, X, X, v2);
  }
  *(_QWORD *)&result = handle_qnan1(21, X, v2).m128_u64[0];
  return result;
}
