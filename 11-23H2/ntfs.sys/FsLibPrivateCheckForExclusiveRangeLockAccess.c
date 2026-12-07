/*
 * XREFs of FsLibPrivateCheckForExclusiveRangeLockAccess
 * Callers:
 *     FsLibLockRangeExclusive
 *     FsLibPrivateCheckWaitingRangeLocks
 * Callees:
 *     FsLibPrivateSearchArrayForRange
 */

char __fastcall FsLibPrivateCheckForExclusiveRangeLockAccess(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx

  if ( FsLibPrivateSearchArrayForRange(*(_QWORD **)(a1 + 16), a2) )
  {
    return FsLibPrivateSearchArrayForRange(*(_QWORD **)(a1 + 8), v3);
  }
  else
  {
    return 0;
  }
}
