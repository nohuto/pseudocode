/*
 * XREFs of ceil
 * Callers:
 *     <none>
 * Callees:
 *     _handle_error
 */

double __cdecl ceil(double X)
{
  double v1; // rdx
  unsigned __int64 v2; // rax
  _BOOL8 v3; // r8
  double v4; // rax

  v1 = X;
  v2 = *(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL;
  v3 = *(_QWORD *)&X != (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL);
  if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFuLL) < 0x4340000000000000LL )
  {
    if ( v2 >= 0x3FF0000000000000LL )
    {
      *(_QWORD *)&v4 = *(_QWORD *)&X & ~((1LL << (51 - (unsigned __int8)(*(_QWORD *)&X >> 52))) - 1);
      X = v4;
      if ( !v3 && *(_QWORD *)&v4 != *(_QWORD *)&v1 )
      {
        return v4 + 1.0;
      }
    }
    else if ( v2 )
    {
      if ( *(_QWORD *)&X == (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL) )
      {
        return DOUBLE_1_0;
      }
      else
      {
        return -0.0;
      }
    }
  }
  else if ( v2 > 0x7FF0000000000000LL )
  {
    return handle_error("ceil", 12, *(_QWORD *)&X | 0x8000000000000LL, 1, 0, 0x21u, X, 0.0, 1);
  }
  return X;
}
