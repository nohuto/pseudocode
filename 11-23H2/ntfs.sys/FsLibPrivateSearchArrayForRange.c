/*
 * XREFs of FsLibPrivateSearchArrayForRange
 * Callers:
 *     FsLibLockRangeShared
 *     FsLibPrivateCheckForExclusiveRangeLockAccess
 *     FsLibPrivateCheckWaitingRangeLocks
 * Callees:
 *     AreRangeLocksOverlapping
 */

char __fastcall FsLibPrivateSearchArrayForRange(_QWORD *a1, __int64 *a2)
{
  _QWORD *v2; // r9
  unsigned __int64 i; // r10
  __int64 v6; // rax
  __int64 v7; // r10
  char v8; // r11

  v2 = a1;
  if ( !a1 )
  {
    return 1;
  }
LABEL_3:
  for ( i = v2[1]; ; i = v7 & ~(1LL << v8) )
  {
    if ( !_BitScanForward64((unsigned __int64 *)&v6, i) )
    {
      v2 = (_QWORD *)*v2;
      if ( !v2 )
      {
        return 1;
      }
      goto LABEL_3;
    }
    if ( AreRangeLocksOverlapping(&v2[2 * v6 + 2], a2) )
    {
      break;
    }
  }
  return 0;
}
