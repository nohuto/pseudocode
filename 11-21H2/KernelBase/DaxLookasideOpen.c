/*
 * XREFs of DaxLookasideOpen @ 0x180047E98
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x1800C4304 (BaseRegOpenKeyInternal.c)
 * Callees:
 *     CheckForPackageRequiringLookaside @ 0x18007AFDC (CheckForPackageRequiringLookaside.c)
 *     DaxLookasideOpenImpl @ 0x18015035C (DaxLookasideOpenImpl.c)
 */

__int64 __fastcall DaxLookasideOpen(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax

  if ( checkedForPackageRequiringLookaside )
  {
    v6 = packageRequiresLookaside;
  }
  else
  {
    v6 = CheckForPackageRequiringLookaside();
    packageRequiresLookaside = v6;
    checkedForPackageRequiringLookaside = 1;
  }
  if ( v6 && (int)DaxLookasideOpenImpl(a1, a2, a3) >= 0 )
    return 0LL;
  else
    return 3221225524LL;
}
