/*
 * XREFs of sqrt
 * Callers:
 *     <none>
 * Callees:
 *     _handle_error
 */

double __cdecl sqrt(double X)
{
  if ( (*(_QWORD *)&X & 0x7FF0000000000000LL) != 0x7FF0000000000000LL )
  {
LABEL_7:
    if ( (*(_QWORD *)&X & 0x7FFFFFFFFFFFFFFFLL) == 0 || X >= 0.0 )
    {
      return sqrt(X);
    }
    return handle_error((__int64)"sqrt", 5, 0xFFF8000000000000uLL, 1u, 8, 0x21u, X, 0LL, 1);
  }
  if ( (*(_QWORD *)&X & 0xFFFFFFFFFFFFFLL) == 0 )
  {
    if ( X < 0.0 )
    {
      return handle_error((__int64)"sqrt", 5, 0xFFF8000000000000uLL, 1u, 8, 0x21u, X, 0LL, 1);
    }
    goto LABEL_7;
  }
  return handle_error((__int64)"sqrt", 5, *(_QWORD *)&X | 0x8000000000000LL, 1u, 0, 0x21u, X, 0LL, 1);
}
