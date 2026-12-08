/*
 * XREFs of ACPIDeviceIrpDeviceRequest
 * Callers:
 *     ACPIDockIrpSetDevicePower
 *     ACPIFilterIrpSetPower
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ACPIDeviceInitializePowerRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpDeviceRequest(ULONG_PTR a1, _IRP *a2, __int64 (__fastcall *a3)())
{
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 v7; // rbx
  char v8; // r8
  POWER_STATE v9; // r14d
  int EaLength; // r15d
  const char *v11; // rcx
  const char *v12; // rdx
  __int64 v13; // rax
  int Status; // esi
  __int64 v16; // rax
  KIRQL v17; // al
  char *v18; // rcx
  KIRQL v19; // si
  _IRP *Pool2; // rax
  int v21; // eax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = DeviceExtension;
  v8 = 0;
  v9.SystemState = (_SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  v11 = (const char *)&qword_1C00622D0;
  v12 = (const char *)&qword_1C00622D0;
  if ( DeviceExtension )
  {
    v8 = DeviceExtension;
    v13 = *(_QWORD *)(DeviceExtension + 8);
    if ( (v13 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(v7 + 608);
      if ( (v13 & 0x400000000000LL) != 0 )
      {
        v12 = *(const char **)(v7 + 616);
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qdqss(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)v12,
      0xAu,
      0x1Fu,
      (LPGUID)&WPP_afb93ce9a898342faba18bc7242ff62e_Traceguids,
      (char)a2,
      LOBYTE(v9.SystemState) - 1,
      v8,
      v11,
      v12);
  }
  if ( a2->PendingReturned )
  {
    a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  }
  Status = a2->IoStatus.Status;
  if ( Status < 0 || v9.SystemState == *(_DWORD *)(v7 + 384) )
  {
    if ( a3 )
    {
      ((void (__fastcall *)(__int64, _IRP *, _QWORD))a3)(v7, a2, (unsigned int)Status);
    }
    return (unsigned int)Status;
  }
  else
  {
    if ( v9.SystemState == PowerSystemWorking )
    {
      v16 = *(_QWORD *)(v7 + 8);
      if ( (v16 & 0x102000000LL) != 0 )
      {
        if ( (v16 & 0x2000000) != 0
          && (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 184), 0, 0) & 1) != 0 )
        {
          KeSetEvent((PRKEVENT)(v7 + 272), 0, 0);
        }
        else if ( (*(_QWORD *)(v7 + 8) & 0x800000000010000LL) == 0x800000000010000LL )
        {
          v17 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v18 = *(char **)AcpiPowerWaitWakeList;
          v19 = v17;
          while ( v18 != AcpiPowerWaitWakeList )
          {
            if ( *((_QWORD *)v18 + 5) == v7 )
            {
              Pool2 = (_IRP *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'PpcA');
              if ( Pool2 )
              {
                *(_QWORD *)&Pool2->Type = a2;
                a2 = Pool2;
                Pool2->MdlAddress = (_MDL *)a3;
                a3 = (__int64 (__fastcall *)())ACPIWaitWakeEnableOnPowerUp;
              }
              break;
            }
            v18 = *(char **)v18;
          }
          KeReleaseSpinLock(&AcpiPowerLock, v19);
        }
      }
    }
    if ( (unsigned int)(EaLength - 4) <= 1 || (v21 = 0, EaLength == 6) )
    {
      v21 = 1;
    }
    return ACPIDeviceInitializePowerRequest(
             v7,
             v9,
             0LL,
             (void (__fastcall *)(__int64, __int64, __int64))a3,
             (__int64)a2,
             EaLength,
             0,
             8 * v21);
  }
}
