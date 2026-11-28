/*
 * XREFs of FindExclusion @ 0x1C0141228
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C013E928 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1C013F05C (InetAcquirePortFromReservation.c)
 *     InetQueryPortReservation @ 0x1C013F960 (InetQueryPortReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C0140CB0 (VerifyAccessToPortReservationUnderLock.c)
 *     InetVerifyExclusionFlags @ 0x1C0141248 (InetVerifyExclusionFlags.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( 1 )
  {
    if ( !a1 )
      return 0LL;
    if ( a2 == *((_DWORD *)a1 + 3) )
      break;
    a1 = (__int64 *)*a1;
  }
  return a1;
}
