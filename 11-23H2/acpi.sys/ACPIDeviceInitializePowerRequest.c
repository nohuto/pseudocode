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
 *     _guard_dispatch_icall_nop
 *     ACPIDereferenceWaitWakePowerRequest
 *     ACPIDeviceInternalQueueRequest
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
  int v14; // ebx
  __int64 result; // rax
  KIRQL v16; // r12
  int v17; // esi
  __int64 v18; // rcx
  void (__fastcall *v19)(__int64, __int64 *); // rax
  _DEVICE_OBJECT *v20; // rcx
  __int64 v21; // [rsp+20h] [rbp-38h] BYREF

  v12 = ExAllocateFromNPagedLookasideList(&RequestLookAsideList);
  v13 = (__int64)v12;
  if ( !v12 )
  {
    v14 = -1073741670;
    if ( a4 )
    {
      a4(a1, a5, 3221225626LL);
    }
    return (unsigned int)v14;
  }
  memset(v12, 0, 0x108uLL);
  *(_QWORD *)(v13 + 24) = v13 + 16;
  *(_QWORD *)(v13 + 16) = v13 + 16;
  *(_QWORD *)(v13 + 88) = v13 + 80;
  *(_QWORD *)(v13 + 80) = v13 + 80;
  *(_DWORD *)(v13 + 256) = 0;
  *(_QWORD *)(v13 + 72) = v13 + 64;
  *(_QWORD *)(v13 + 64) = v13 + 64;
  *(_DWORD *)(v13 + 32) = 1599293264;
  *(_QWORD *)(v13 + 192) = a4;
  *(_QWORD *)(v13 + 200) = a5;
  *(_QWORD *)(v13 + 40) = a1;
  *(_DWORD *)(v13 + 208) = 3;
  *(_DWORD *)(v13 + 48) = a7;
  *(_QWORD *)(v13 + 8) = v13;
  *(_QWORD *)v13 = v13;
  v16 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerQueueLock);
  if ( !a7 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 736), 0, 0) )
    {
      if ( a6 == 3 )
      {
        if ( State.SystemState == PowerSystemSleeping3 )
        {
          v17 = a8 | 0x10;
          goto LABEL_35;
        }
      }
      else if ( State.SystemState == PowerSystemWorking )
      {
        v17 = a8 | 0x20;
        goto LABEL_35;
      }
    }
    v17 = a8;
LABEL_35:
    *(POWER_STATE *)(v13 + 104) = State;
    *(_DWORD *)(v13 + 108) = 0;
    *(_DWORD *)(v13 + 56) = v17;
    if ( State.SystemState > *(_DWORD *)(a1 + 384) )
    {
      v20 = *(_DEVICE_OBJECT **)(a1 + 768);
      if ( v20 )
      {
        PoSetPowerState(v20, DevicePowerState, State);
      }
    }
    if ( State.SystemState > PowerSystemWorking )
    {
      *(_QWORD *)(a1 + 1008) &= ~0x10000uLL;
    }
    goto LABEL_40;
  }
  if ( a7 == 1 )
  {
    LOWORD(v17) = a8;
    *(POWER_STATE *)(v13 + 104) = State;
    *(_DWORD *)(v13 + 108) = *a3;
    *(_DWORD *)(v13 + 112) = a6;
    goto LABEL_40;
  }
  if ( a7 != 2 )
  {
    if ( a7 == 3 )
    {
      v17 = a8;
      *(POWER_STATE *)(v13 + 104) = State;
    }
    else
    {
      v17 = a8;
      if ( a7 != 4 )
      {
LABEL_40:
        if ( (v17 & 2) == 0 )
        {
          ACPIDeviceInternalQueueRequest(a1, (_QWORD *)v13, v17);
        }
        KeReleaseSpinLock(&AcpiPowerQueueLock, v16);
        return 3221225494LL;
      }
    }
    *(_DWORD *)(v13 + 56) = v17;
    goto LABEL_40;
  }
  *(_DWORD *)(v13 + 56) = a8;
  *(POWER_STATE *)(v13 + 104) = State;
  *(_DWORD *)(v13 + 112) = 1;
  KeReleaseSpinLock(&AcpiPowerQueueLock, v16);
  if ( !ExAcquireRundownProtection((PEX_RUNDOWN_REF)(a1 + 1000)) )
  {
    v14 = -1073741436;
LABEL_19:
    if ( a4 )
    {
      a4(a1, a5, (unsigned int)v14);
    }
    ACPIDereferenceWaitWakePowerRequest((char *)v13);
    return (unsigned int)v14;
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1008), 0x20u) )
  {
    if ( KeGetCurrentIrql() >= 2u )
    {
      v14 = -1073741496;
      goto LABEL_19;
    }
    v14 = ACPIWakeEmulationPrepare(v13);
    if ( v14 < 0 )
    {
      goto LABEL_19;
    }
    v14 = ACPIWakeEmulationEnable(v13);
    if ( v14 < 0 )
    {
      goto LABEL_19;
    }
  }
  if ( _bittest64((const signed __int64 *)(a1 + 1008), 0x26u) )
  {
    v18 = *(_QWORD *)(a1 + 992);
    v21 = *(unsigned int *)(a1 + 976);
    v19 = *(void (__fastcall **)(__int64, __int64 *))(a1 + 984);
    BYTE4(v21) = 1;
    v19(v18, &v21);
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
