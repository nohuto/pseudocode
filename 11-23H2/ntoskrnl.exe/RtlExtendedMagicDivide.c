/*
 * XREFs of RtlExtendedMagicDivide
 * Callers:
 *     RtlTimeToSecondsSince1970
 *     RtlTimeToSecondsSince1980
 *     TimeToDaysAndFraction
 * Callees:
 *     <none>
 */

LARGE_INTEGER __stdcall RtlExtendedMagicDivide(LARGE_INTEGER Dividend, LARGE_INTEGER MagicDivisor, CCHAR ShiftCount)
{
  unsigned __int64 v3; // rdx

  v3 = (unsigned __int64)((abs64(Dividend.QuadPart) * (unsigned __int128)(unsigned __int64)MagicDivisor.QuadPart) >> 64) >> ShiftCount;
  if ( Dividend.QuadPart < 0 )
  {
    return (LARGE_INTEGER)-(__int64)v3;
  }
  return (LARGE_INTEGER)v3;
}
