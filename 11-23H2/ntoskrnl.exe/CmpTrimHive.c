/*
 * XREFs of CmpTrimHive
 * Callers:
 *     CmpLoadKeyCommon
 *     CmpUpdatePhaseAccessBit
 * Callees:
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     HvTrimHive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CmpTrimHive(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rsi
  __int64 *v4; // rax
  __int64 *v5; // r14
  unsigned int v6; // r8d

  if ( CmpAccessBitForPhase == 2 )
  {
    v2 = *(_DWORD *)(a1 + 4752);
    if ( v2 || (v2 = *(_DWORD *)(a1 + 4756)) != 0 )
    {
      CmpLockRegistry();
      v3 = KeAbPreAcquire(a1 + 72, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)(a1 + 72), 0, (__int64 *)v3, a1 + 72);
      }
      if ( v3 )
      {
        *(_BYTE *)(v3 + 18) = 1;
      }
      v4 = (__int64 *)KeAbPreAcquire(a1 + 80, 0LL);
      v5 = v4;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 80), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 80), v4, a1 + 80);
      }
      if ( v5 )
      {
        *((_BYTE *)v5 + 18) = 1;
      }
      v6 = *(_DWORD *)(a1 + 280);
      *(_DWORD *)(a1 + 4760) = v6;
      *(_DWORD *)(a1 + 4756) = v2;
      HvTrimHive(a1, v2, v6);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 80), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 80));
      }
      KeAbPostRelease(a1 + 80);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(a1 + 72));
      }
      KeAbPostRelease(a1 + 72);
      CmpUnlockRegistry();
    }
  }
}
