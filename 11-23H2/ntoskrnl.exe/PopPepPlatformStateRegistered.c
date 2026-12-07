/*
 * XREFs of PopPepPlatformStateRegistered
 * Callers:
 *     PopFxEnablePlatformStates
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     ExAcquireSpinLockShared
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IoAcquireRemoveLockEx
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     PoFxIdleDevice
 *     PopFxActivateDevice
 *     PopPepInitializeDebuggerMasks
 *     PopPepInitializeVetoMasks
 *     PopPepUpdateIdleStateRefCount
 *     ZwUpdateWnfStateData
 */

int __fastcall PopPepPlatformStateRegistered(unsigned int a1)
{
  signed __int64 v2; // rax
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int64 i; // rdi
  KIRQL v7; // al
  int v8; // r14d
  unsigned __int64 v9; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rbx
  char Buffer; // [rsp+78h] [rbp+10h] BYREF

  v2 = _InterlockedCompareExchange64(&PopPepPlatformState, PpmPlatformStates + 64, 0LL);
  if ( !v2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PopPepDeviceListLock, 0);
    if ( a1 )
    {
      v4 = (_DWORD *)(PopPepPlatformState + 384);
      v5 = a1;
      do
      {
        *v4 = 1073741825;
        v4 += 112;
        --v5;
      }
      while ( v5 );
    }
    for ( i = PopPepDeviceList; (__int64 *)i != &PopPepDeviceList; i = *(_QWORD *)i )
    {
      v7 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(i + 64));
      v8 = *(_DWORD *)(i + 172);
      v9 = v7;
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(i + 64));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v9 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
          v14 = (v13 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v13;
          if ( v14 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v9);
      if ( v8 == 1 )
      {
        v15 = *(_QWORD *)(i + 32);
        if ( *(_QWORD *)(v15 + 48) )
        {
          if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v15 + 240), 0LL, &Src, 1u, 0x20u) >= 0 )
          {
            if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
            {
              ExfReleasePushLockShared((signed __int64 *)&PopPepDeviceListLock);
            }
            KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
            PopFxActivateDevice(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 32LL), 0, 0);
            PopPepInitializeVetoMasks(i, a1);
            PoFxIdleDevice(*(_QWORD *)(*(_QWORD *)(v15 + 48) + 32LL));
            ExAcquirePushLockSharedEx(&PopPepDeviceListLock, 0);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 244), 0xFFFFFFFF) == 1 )
            {
              KeSetEvent((PRKEVENT)(v15 + 248), 0, 0);
            }
          }
        }
        else if ( (*(_DWORD *)(v15 + 824) & 2) != 0 )
        {
          PopPepInitializeDebuggerMasks(i, a1);
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopPepDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    PopPepUpdateIdleStateRefCount((1 << a1) - 1, 0, 0, 0LL);
    Buffer = 1;
    LODWORD(v2) = ZwUpdateWnfStateData(&WNF_PO_DRIPS_DEVICE_CONSTRAINTS_REGISTERED, &Buffer, 1u, 0LL, 0LL, 0, 0);
  }
  return v2;
}
