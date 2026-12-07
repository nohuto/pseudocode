/*
 * XREFs of FindExclusion
 * Callers:
 *     AcquirePortReservationWithFlags
 *     InetAcquirePortFromReservation
 *     InetQueryPortReservation
 *     InetVerifyExclusionFlags
 *     VerifyAccessToPortReservationUnderLock
 * Callees:
 *     <none>
 */

__int64 *__fastcall FindExclusion(__int64 *a1, int a2)
{
  while ( 1 )
  {
    if ( !a1 )
    {
      return 0LL;
    }
    if ( a2 == *((_DWORD *)a1 + 3) )
    {
      break;
    }
    a1 = (__int64 *)*a1;
  }
  return a1;
}
