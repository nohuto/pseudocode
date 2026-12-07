/*
 * XREFs of _itow_s
 * Callers:
 *     RtlpFindRegTziForCurrentYear
 * Callees:
 *     xtow_s
 */

errno_t __cdecl itow_s(int Val, wchar_t *DstBuf, size_t SizeInWords, int Radix)
{
  BOOL v4; // eax

  v4 = 0;
  if ( Radix == 10 )
  {
    v4 = Val < 0;
  }
  return xtow_s(Val, (__int16 *)DstBuf, SizeInWords, Radix, v4);
}
