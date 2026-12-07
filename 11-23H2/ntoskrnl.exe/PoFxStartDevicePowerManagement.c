/*
 * XREFs of PoFxStartDevicePowerManagement
 * Callers:
 *     DifPoFxStartDevicePowerManagementWrapper
 *     HalpDmaInitPowerManagement
 *     HalpInterruptInitPowerManagement
 *     HalpTimerInitPowerManagement
 *     PoFxEnableDStateReporting
 *     PoFxRegisterDebugger
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockSharedEx
 *     ExAcquireSpinLockExclusive
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegionThread
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PoFxActivateComponent
 *     PoFxIdleComponent
 *     PopDiagTraceFxDeviceStartPowerManagement
 *     PopFxActivateDevice
 *     PopFxIncrementDeviceSleepCount
 *     PopFxReinitializeAccountingInstance
 *     PopPepInitializeVetoMasks
 */

void PoFxStartDevicePowerManagement(POHANDLE Handle)
{
  ULONG v1; // edi
  __int64 v2; // rbp
  unsigned int i; // r14d
  __int64 v5; // rbx
  unsigned __int64 v6; // r15
  __int64 v7; // r15
  unsigned __int64 v8; // r14
  __int64 v9; // rcx
  KIRQL v10; // al
  unsigned int v11; // edx
  unsigned __int64 v12; // r14
  ULONG v13; // eax
  __int64 v14; // r15
  ULONG j; // ebx
  struct _KTHREAD *CurrentThread; // rax
  char v17; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v21; // eax
  bool v22; // zf
  unsigned __int8 v23; // cl
  struct _KPRCB *v24; // r10
  _DWORD *v25; // r9
  int v26; // eax
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // r10
  _DWORD *v29; // r9
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)Handle + 6);
  if ( !PopFxBasicAccountingDisabled )
  {
    for ( i = 0; i < *((_DWORD *)Handle + 207); ++i )
    {
      v5 = *(_QWORD *)(*((_QWORD *)Handle + 104) + 8LL * i) + 200LL;
      v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v5);
      if ( !PopFxBasicAccountingDisabled )
      {
        PopFxReinitializeAccountingInstance(v5, 1);
        *(_QWORD *)(v5 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_BYTE *)(v5 + 8) = 1;
      }
      KxReleaseSpinLock((volatile signed __int64 *)v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v6 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v21 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v22 = (v21 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v21;
          if ( v22 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v6);
    }
  }
  v7 = *((_QWORD *)Handle + 7);
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 64));
  *(_DWORD *)(v7 + 172) = 1;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 64));
  if ( (_DWORD)KiIrqlFlags )
  {
    v23 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && (unsigned __int8)v8 <= 0xFu && v23 >= 2u )
    {
      v24 = KeGetCurrentPrcb();
      v25 = v24->SchedulerAssist;
      v26 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v22 = (v26 & v25[5]) == 0;
      v25[5] &= v26;
      if ( v22 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v24);
      }
    }
  }
  __writecr8(v8);
  if ( PopPepPlatformState )
  {
    PopPepInitializeVetoMasks(v7, *(_DWORD *)PpmPlatformStates);
  }
  v9 = *((_QWORD *)Handle + 8);
  if ( v9 )
  {
    v32 = *((_QWORD *)Handle + 9);
    (*(void (__fastcall **)(__int64, __int64 *))(v9 + 96))(18LL, &v32);
  }
  if ( v2 )
  {
    v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88));
    v11 = *(_DWORD *)(v2 + 120);
    v12 = v10;
    if ( ((_DWORD)Handle[206] & 1) != 0 )
    {
      if ( v11 )
      {
        *(_DWORD *)(v2 + 120) = 0;
      }
    }
    else if ( v11 )
    {
      v13 = *((_DWORD *)Handle + 207);
      v14 = v11;
      do
      {
        for ( j = 0; j < v13; ++j )
        {
          PoFxActivateComponent(Handle, j, 2u);
          v13 = *((_DWORD *)Handle + 207);
        }
        --v14;
      }
      while ( v14 );
    }
    _InterlockedOr((volatile signed __int32 *)(v2 + 296), 4u);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v2 + 88));
    if ( (_DWORD)KiIrqlFlags )
    {
      v27 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v27 <= 0xFu && (unsigned __int8)v12 <= 0xFu && v27 >= 2u )
      {
        v28 = KeGetCurrentPrcb();
        v29 = v28->SchedulerAssist;
        v30 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v12 + 1));
        v22 = (v30 & v29[5]) == 0;
        v29[5] &= v30;
        if ( v22 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v28);
        }
      }
    }
    __writecr8(v12);
    PopDiagTraceFxDeviceStartPowerManagement(v2);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&PopFxDeviceListLock, 0);
  v17 = PopFxEnableShutdownActiveBias;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( v17 )
  {
    v31 = *(_QWORD *)(v2 + 32);
    PopFxActivateDevice(v31, 0, 0);
    PopFxIncrementDeviceSleepCount(v31);
  }
  if ( *((_DWORD *)Handle + 207) )
  {
    do
    {
      PoFxIdleComponent(Handle, v1++, 1u);
    }
    while ( v1 < *((_DWORD *)Handle + 207) );
  }
}
