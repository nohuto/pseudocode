/*
 * XREFs of FindExclusion @ 0x1C0140708
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C013DE08 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1C013E53C (InetAcquirePortFromReservation.c)
 *     InetQueryPortReservation @ 0x1C013EE40 (InetQueryPortReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C0140190 (VerifyAccessToPortReservationUnderLock.c)
 *     InetVerifyExclusionFlags @ 0x1C0140728 (InetVerifyExclusionFlags.c)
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
