/*
 * XREFs of CmpTransMgrSyncHive
 * Callers:
 *     CmpTransMgrPrepare
 * Callees:
 *     CmpFlushHive
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     HvLockHiveFlusherExclusive
 *     HvpMarkDirty
 *     HvUnlockHiveFlusherExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall CmpTransMgrSyncHive(ULONG_PTR a1)
{
  int v2; // esi
  __int64 v4; // rax
  __int64 v5; // rsi

  CmpLockRegistry();
  HvLockHiveFlusherExclusive(a1);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 144LL) & 1) == 0 )
  {
    v4 = KeAbPreAcquire(a1 + 80, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 80), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(a1 + 80, v4, a1 + 80);
    }
    if ( v5 )
    {
      *(_BYTE *)(v5 + 18) = 1;
    }
    v2 = HvpMarkDirty(a1, 0, 32, 0);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
    }
    KeAbPostRelease(a1 + 80);
    if ( v2 < 0 )
    {
      HvUnlockHiveFlusherExclusive(a1);
      CmpUnlockRegistry();
      return (unsigned int)v2;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 144LL) |= 1u;
  }
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
  v2 = 0;
  if ( (int)CmpFlushHive(a1, 0) < 0 )
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v2;
}
