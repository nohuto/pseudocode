/*
 * XREFs of VerifyAccessToPortReservationUnderLock
 * Callers:
 *     InetAcquirePortFromReservation
 *     InetVerifyAccessToPortReservation
 * Callees:
 *     FindExclusion
 *     VerifyAccessToExclusion
 */

__int64 __fastcall VerifyAccessToPortReservationUnderLock(__int64 a1, int a2)
{
  __int64 *Exclusion; // rax
  _KPROCESS *v3; // r8

  Exclusion = FindExclusion(*(__int64 **)(a1 + 136), a2);
  if ( Exclusion && (Exclusion[2] & 2) != 0 )
  {
    return VerifyAccessToExclusion((__int64)Exclusion, v3);
  }
  else
  {
    return 3221225485LL;
  }
}
