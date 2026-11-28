/*
 * XREFs of MulDiv @ 0x1800B5600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
{
  unsigned __int64 v5; // r10
  int v6; // eax
  int v7; // edx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  int v10; // r8d
  int result; // eax

  v5 = (unsigned int)-nDenominator;
  if ( nDenominator > 0 )
    v5 = (unsigned int)nDenominator;
  v6 = -nNumerator;
  if ( nNumerator >= 0 )
    v6 = nNumerator;
  v7 = -nNumber;
  if ( nNumber >= 0 )
    v7 = nNumber;
  v8 = ((unsigned __int64)(unsigned int)v5 >> 1) + v7 * (__int64)v6;
  if ( (unsigned int)v5 <= HIDWORD(v8) )
    return -1;
  v9 = v8 / v5;
  v10 = v9;
  if ( (v9 & 0x80000000) != 0LL )
    return -1;
  result = -(int)v9;
  if ( (nDenominator ^ nNumerator ^ nNumber) >= 0 )
    return v10;
  return result;
}
