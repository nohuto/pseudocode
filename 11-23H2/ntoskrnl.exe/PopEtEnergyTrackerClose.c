/*
 * XREFs of PopEtEnergyTrackerClose
 * Callers:
 *     <none>
 * Callees:
 *     PopAcquireRwLockExclusive
 *     PopReleaseRwLock
 */

void __fastcall PopEtEnergyTrackerClose(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( a4 == 1 )
  {
    PopAcquireRwLockExclusive((unsigned __int64 *)(a2 + 16));
    *(_DWORD *)(a2 + 636) |= 2u;
    PopReleaseRwLock((_QWORD *)(a2 + 16));
  }
}
