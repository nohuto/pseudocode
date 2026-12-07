/*
 * XREFs of RaUnitDeregisterFromIdleDetection
 * Callers:
 *     RaUnitRemoveDeviceIrp
 *     RaUnitSurpriseRemovalIrp
 * Callees:
 *     __security_check_cookie
 *     RaCallMiniportUnitControl
 *     RaidIsUnitControlSupported
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitPoFxIdleComponent
 *     RaidUnitReenablePendingTimer
 *     StorPortUnitFlushActivePendingRequestQueue
 */

void __fastcall RaUnitDeregisterFromIdleDetection(__int64 a1)
{
  __int64 v2; // rcx
  void *v3; // rcx
  _EX_TIMER *v4; // rcx
  _EX_TIMER *v5; // rcx
  BOOLEAN v6; // al
  _EX_RUNDOWN_REF_CACHE_AWARE *v7; // rcx
  __int64 v8; // rdi
  void *v9; // rcx
  __int128 v10; // [rsp+20h] [rbp-50h] BYREF
  __int64 v11; // [rsp+30h] [rbp-40h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(char *)(a1 + 449) < 0 )
  {
    if ( *(_QWORD *)(a1 + 24)
      && (*(_DWORD *)(*(_QWORD *)(a1 + 1792) + 32LL) & 4) != 0
      && RaidIsUnitControlSupported(a1, 4) )
    {
      v2 = *(_QWORD *)(a1 + 24);
      v11 = 0LL;
      v13 = 0LL;
      LOWORD(v13) = 1;
      v10 = 0LL;
      DWORD1(v13) = 4;
      WORD1(v13) = *(_WORD *)(v2 + 56);
      WORD4(v13) = *(_WORD *)(a1 + 96);
      BYTE10(v13) = *(_BYTE *)(a1 + 98);
      *((_QWORD *)&v10 + 1) = &v13;
      *(_QWORD *)&v10 = 0x1800000001LL;
      RaCallMiniportUnitControl(v2 + 336, 4LL, (__int64)&v10);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 40), &LockHandle);
    RaidUnitCancelWaitWakeIrp(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidUnitReenablePendingTimer(a1, 0);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 1792) + 96LL), &LockHandle);
    StorPortUnitFlushActivePendingRequestQueue(a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 104LL) )
    {
      PoUnregisterCoalescingCallback();
      *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 104LL) = 0LL;
    }
    v3 = *(void **)(*(_QWORD *)(a1 + 1792) + 112LL);
    if ( v3 )
    {
      PoUnregisterPowerSettingCallback(v3);
      *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 112LL) = 0LL;
    }
    v4 = *(_EX_TIMER **)(*(_QWORD *)(a1 + 1792) + 120LL);
    if ( v4 )
    {
      ExDeleteTimer(v4, 1u, 0, 0LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 120LL) = 0LL;
    }
    v5 = *(_EX_TIMER **)(*(_QWORD *)(a1 + 1792) + 128LL);
    if ( v5 )
    {
      v6 = ExDeleteTimer(v5, 1u, 0, 0LL);
      *(_QWORD *)(*(_QWORD *)(a1 + 1792) + 128LL) = 0LL;
      if ( v6 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 1792) + 148LL) & 1) != 0 )
        {
          RaidUnitPoFxIdleComponent(a1, 0, 0, 0LL);
        }
      }
    }
    v7 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 1784);
    *(_BYTE *)(a1 + 449) &= ~0x80u;
    ExWaitForRundownProtectionReleaseCacheAware(v7);
    v8 = *(_QWORD *)(a1 + 1792);
    *(_QWORD *)(a1 + 1792) = 0LL;
    v9 = *(void **)(v8 + 176);
    if ( v9 )
    {
      ExFreePoolWithTag(v9, 'OPaR');
      *(_QWORD *)(v8 + 176) = 0LL;
      *(_DWORD *)(v8 + 168) = 0;
    }
    PoFxUnregisterDevice(*(POHANDLE *)v8);
    ExFreePoolWithTag((PVOID)v8, 'OPaR');
  }
}
