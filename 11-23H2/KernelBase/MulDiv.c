/*
 * XREFs of MulDiv @ 0x180062C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
{
  unsigned __int64 v4; // r11
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax

  v4 = abs32(nDenominator);
  v5 = -nNumerator;
  if ( nNumerator >= 0 )
    v5 = nNumerator;
  v6 = v5;
  v7 = -nNumber;
  if ( nNumber >= 0 )
    v7 = nNumber;
  v8 = v7 * v6 + ((unsigned __int64)(unsigned int)v4 >> 1);
  if ( (unsigned int)v4 <= HIDWORD(v8) || (v9 = v8 / v4, (v9 & 0x80000000) != 0LL) )
  {
    LODWORD(v9) = -1;
  }
  else if ( (nDenominator ^ nNumerator ^ nNumber) < 0 )
  {
    LODWORD(v9) = -(int)v9;
  }
  return v9;
}
