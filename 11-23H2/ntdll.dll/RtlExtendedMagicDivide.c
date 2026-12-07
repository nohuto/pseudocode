/*
 * XREFs of RtlExtendedMagicDivide
 * Callers:
 *     RtlTimeToSecondsSince1970
 *     RtlTimeToSecondsSince1980
 *     TimeToDaysAndFraction
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlExtendedMagicDivide(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v3; // rdx

  v3 = (unsigned __int64)((abs64(a1) * (unsigned __int128)a2) >> 64) >> a3;
  if ( a1 < 0 )
  {
    return -(__int64)v3;
  }
  return v3;
}
