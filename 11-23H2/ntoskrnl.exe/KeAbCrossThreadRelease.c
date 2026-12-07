/*
 * XREFs of KeAbCrossThreadRelease
 * Callers:
 *     ExpReleaseDisownedFastResourceExclusive
 *     ExpReleaseDisownedFastResourceExclusive2
 *     ExpReleaseDisownedFastResourceShared
 *     ExpReleaseDisownedFastResourceShared2
 * Callees:
 *     KiAbCrossThreadRelease
 */

unsigned __int8 __fastcall KeAbCrossThreadRelease(__int64 a1, unsigned __int64 a2, ULONG_PTR a3)
{
  if ( (a2 & 1) != 0 )
  {
    a2 = a3 + 96LL * (unsigned __int8)(a2 >> 1) + 1696;
  }
  return KiAbCrossThreadRelease(a1, a2, a3);
}
