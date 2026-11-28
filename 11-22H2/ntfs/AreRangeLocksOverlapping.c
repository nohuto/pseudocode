/*
 * XREFs of AreRangeLocksOverlapping @ 0x1C00220DC
 * Callers:
 *     FsLibPrivateSearchArrayForRange @ 0x1C0021CB4 (FsLibPrivateSearchArrayForRange.c)
 *     FsLibPrivateCheckFirstWaitingRangeLockForAccess @ 0x1C0070410 (FsLibPrivateCheckFirstWaitingRangeLockForAccess.c)
 *     FsLibPrivateCheckWaitingRangeLocks @ 0x1C0070440 (FsLibPrivateCheckWaitingRangeLocks.c)
 * Callees:
 *     <none>
 */

bool __fastcall AreRangeLocksOverlapping(__int64 *a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax

  v2 = *a1;
  v3 = *a2;
  if ( *a2 <= *a1 )
  {
    if ( v2 <= a2[1] )
      return 1;
    if ( v3 < v2 )
      return 0;
  }
  return v3 <= a1[1];
}
