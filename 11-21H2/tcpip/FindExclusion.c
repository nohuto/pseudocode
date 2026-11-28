/*
 * XREFs of FindExclusion @ 0x1C012CDC4
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C012A3F8 (AcquirePortReservationWithFlags.c)
 *     InetAcquirePortFromReservation @ 0x1C012AAE8 (InetAcquirePortFromReservation.c)
 *     InetQueryPortReservation @ 0x1C012B5B0 (InetQueryPortReservation.c)
 *     VerifyAccessToPortReservationUnderLock @ 0x1C012C84C (VerifyAccessToPortReservationUnderLock.c)
 *     InetVerifyExclusionFlags @ 0x1C012CDE4 (InetVerifyExclusionFlags.c)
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
