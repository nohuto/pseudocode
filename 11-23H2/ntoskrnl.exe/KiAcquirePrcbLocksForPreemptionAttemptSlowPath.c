/*
 * XREFs of KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 * Callers:
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiChooseTargetProcessor
 *     KiEnterLongDpcProcessing
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiDowngradeIsolationUnitLockHandle
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiTryUpgradeIsolationUnitLockHandle
 */

void __fastcall KiAcquirePrcbLocksForPreemptionAttemptSlowPath(__int64 a1, int a2, int *a3)
{
  int i; // r9d
  int v7; // edi
  unsigned __int8 v8; // bl

  for ( i = *a3 & 1; ; i = v7 )
  {
    v7 = a2;
    v8 = **(_BYTE **)(a1 + 56);
    if ( a2 < v8 >> 7 )
    {
      v7 = **(unsigned __int8 **)(a1 + 56) >> 7;
    }
    if ( v7 == i )
    {
      break;
    }
    if ( v7 < i )
    {
      KiDowngradeIsolationUnitLockHandle(a3, v7);
      return;
    }
    if ( KiTryUpgradeIsolationUnitLockHandle(a3, v7) )
    {
      return;
    }
    KiReleasePrcbLocksForIsolationUnit((__int64 *)a3);
    KiAcquirePrcbLocksForIsolationUnit(a1, v7, (__int64 *)a3);
    if ( ((**(_BYTE **)(a1 + 56) ^ v8) & 0x80u) == 0 )
    {
      return;
    }
  }
}
