/*
 * XREFs of ACPIDeviceInitializePowerRequest
 * Callers:
 *     ACPIDeviceInternalDelayedDeviceRequest
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIDeviceInternalSynchronizeRequest
 *     ACPIDeviceIrpDeviceFilterRequest
 *     ACPIDeviceIrpDeviceRequest
 *     ACPIDeviceIrpSystemRequest
 *     ACPIDeviceIrpWaitWakeRequest
 *     ACPIDeviceIrpWarmEjectRequest
 *     AcpiDeviceResetInvokeReset
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDereferenceWaitWakePowerRequest
 *     ACPIDeviceInternalQueueRequest
 *     ACPIDeviceNotifyWakeEventDevice
 *     ACPIWakeEmulationEnable
 *     ACPIWakeEmulationPrepare
 *     ACPIWakeEnableDisableAsync
 *     memset
 */

__int64 __fastcall ACPIDeviceInitializePowerRequest(
        __int64 a1,
        POWER_STATE State,
        _DWORD *a3,
        void (__fastcall *a4)(__int64, __int64, __int64),
        __int64 a5,
        int a6,
        int a7,
        int a8)
{
  PVOID v12; // rax
  __int64 v13; // rdi
  KIRQL v14; // r12
  int v15; // esi
  __int64 result; // rax
  _DEVICE_OBJECT *v17; // rcx
  int v18; // ebx

  v12 = ExAllocateFromNPagedLookasideList(&RequestLookAsideList);
  v13 = (__int64)v12;
  if ( !v12 )
  {
    v18 = -1073741670;
    if ( a4 )
    {
      a4(a1, a5, 3221225626LL);
    }
    return (unsigned int)v18;
  }
  memset(v12, 0, 0x108uLL);
  *(_DWORD *)(v13 + 256) = 0;
  *(_QWORD *)(v13 + 200) = a5;
  *(_DWORD *)(v13 + 48) = a7;
  *(_DWORD *)(v13 + 32) = 1599293264;
  *(_QWORD *)(v13 + 192) = a4;
  *(_QWORD *)(v13 + 40) = a1;
  *(_DWORD *)(v13 + 208) = 3;
  *(_QWORD *)(v13 + 8) = v13;
  *(_QWORD *)v13 = v13;
  *(_QWORD *)(v13 + 24) = v13 + 16;
  *(_QWORD *)(v13 + 16) = v13 + 16;
  *(_QWORD *)(v13 + 88) = v13 + 80;
  *(_QWORD *)(v13 + 80) = v13 + 80;
  *(_QWORD *)(v13 + 72) = v13 + 64;
  *(_QWORD *)(v13 + 64) = v13 + 64;
  v14 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
  if ( !a7 )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 736), 0, 0) )
    {
LABEL_4:
      v15 = a8;
      goto LABEL_5;
    }
    if ( a6 == 3 )
    {
      if ( State.SystemState != PowerSystemSleeping3 )
      {
        goto LABEL_4;
      }
      v15 = a8 | 0x10;
    }
    else
    {
      if ( State.SystemState != PowerSystemWorking )
      {
        goto LABEL_4;
      }
      v15 = a8 | 0x20;
    }
LABEL_5:
    *(POWER_STATE *)(v13 + 104) = State;
    *(_DWORD *)(v13 + 108) = 0;
    *(_DWORD *)(v13 + 56) = v15;
    if ( State.SystemState > *(_DWORD *)(a1 + 384) )
    {
      v17 = *(_DEVICE_OBJECT **)(a1 + 768);
      if ( v17 )
      {
        PoSetPowerState(v17, DevicePowerState, State);
      }
    }
    if ( State.SystemState > PowerSystemWorking )
    {
      *(_QWORD *)(a1 + 1120) &= ~0x10000uLL;
    }
    goto LABEL_8;
  }
  if ( a7 == 1 )
  {
    LOWORD(v15) = a8;
    *(POWER_STATE *)(v13 + 104) = State;
    *(_DWORD *)(v13 + 108) = *a3;
    *(_DWORD *)(v13 + 112) = a6;
    goto LABEL_8;
  }
  if ( a7 != 2 )
  {
    if ( a7 == 3 )
    {
      v15 = a8;
      *(POWER_STATE *)(v13 + 104) = State;
LABEL_41:
      *(_DWORD *)(v13 + 56) = v15;
      goto LABEL_8;
    }
    v15 = a8;
    if ( a7 == 4 )
    {
      goto LABEL_41;
    }
LABEL_8:
    if ( (v15 & 2) == 0 )
    {
      ACPIDeviceInternalQueueRequest(a1, (_QWORD *)v13, v15);
    }
    KeReleaseSpinLock(&AcpiPowerQueueLock, v14);
    return 3221225494LL;
  }
  *(_DWORD *)(v13 + 56) = a8;
  *(POWER_STATE *)(v13 + 104) = State;
  *(_DWORD *)(v13 + 112) = 1;
  KeReleaseSpinLock(&AcpiPowerQueueLock, v14);
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 1000)) )
  {
    v18 = -1073741436;
LABEL_33:
    if ( a4 )
    {
      a4(a1, a5, (unsigned int)v18);
    }
    ACPIDereferenceWaitWakePowerRequest((char *)v13);
    return (unsigned int)v18;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1120), 0x20u) )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      v18 = -1073741496;
    }
    else
    {
      v18 = ACPIWakeEmulationPrepare(v13);
      if ( v18 >= 0 )
      {
        v18 = ACPIWakeEmulationEnable(v13);
        if ( v18 >= 0 )
        {
          goto LABEL_23;
        }
      }
    }
    goto LABEL_33;
  }
LABEL_23:
  if ( _bittest64((const signed __int64 *)(a1 + 1120), 0x26u) )
  {
    ACPIDeviceNotifyWakeEventDevice(a1, 1);
  }
  result = ACPIWakeEnableDisableAsync(
             a1,
             1,
             (__int64 (__fastcall *)(__int64 *, _QWORD, _QWORD, __int64))&ACPIDeviceIrpWaitWakeRequestPending,
             v13);
  if ( (_DWORD)result == 259 )
  {
    return 3221225494LL;
  }
  return result;
}
