/*
 * XREFs of ACPIDeviceIrpDeviceRequest
 * Callers:
 *     ACPIBusIrpSetDevicePower
 *     ACPIDockIrpSetPower
 *     ACPIFilterIrpSetPower
 * Callees:
 *     _guard_dispatch_icall
 *     ACPIDeviceInitializePowerRequest
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_qdqss
 */

__int64 __fastcall ACPIDeviceIrpDeviceRequest(
        ULONG_PTR a1,
        __int64 a2,
        void (__fastcall *a3)(__int64, __int64, __int64))
{
  __int64 DeviceExtension; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  char v8; // r8
  POWER_STATE v9; // r14d
  int v10; // r15d
  const char *v11; // rcx
  const char *v12; // rdx
  int v13; // esi
  __int64 v14; // rax
  KIRQL v15; // al
  char *v16; // rcx
  KIRQL v17; // si
  _QWORD *Pool2; // rax
  int v20; // eax
  __int64 v21; // rax

  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v6 = *(_QWORD *)(a2 + 184);
  v7 = DeviceExtension;
  v8 = 0;
  v9.SystemState = *(_SYSTEM_POWER_STATE *)(v6 + 24);
  v10 = *(_DWORD *)(v6 + 32);
  v11 = byte_1400753D8;
  v12 = byte_1400753D8;
  if ( DeviceExtension )
  {
    v21 = *(_QWORD *)(DeviceExtension + 8);
    v8 = v7;
    if ( (v21 & 0x200000000000LL) != 0 )
    {
      v11 = *(const char **)(v7 + 608);
      if ( (v21 & 0x400000000000LL) != 0 )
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
      (LPGUID)&WPP_2c64a3eb75823feba16c7995e2df05b8_Traceguids,
      a2,
      LOBYTE(v9.SystemState) - 1,
      v8,
      v11,
      v12);
  }
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  }
  v13 = *(_DWORD *)(a2 + 48);
  if ( v13 < 0 || v9.SystemState == *(_DWORD *)(v7 + 384) )
  {
    if ( a3 )
    {
      a3(v7, a2, (unsigned int)v13);
    }
    return (unsigned int)v13;
  }
  else
  {
    if ( v9.SystemState == PowerSystemWorking )
    {
      v14 = *(_QWORD *)(v7 + 8);
      if ( (v14 & 0x102000000LL) != 0 )
      {
        if ( (v14 & 0x2000000) != 0
          && (_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 184), 0, 0) & 1) != 0 )
        {
          KeSetEvent((PRKEVENT)(v7 + 272), 0, 0);
        }
        else if ( (*(_QWORD *)(v7 + 8) & 0x800000000010000LL) == 0x800000000010000LL )
        {
          v15 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
          v16 = *(char **)AcpiPowerWaitWakeList;
          v17 = v15;
          while ( v16 != AcpiPowerWaitWakeList )
          {
            if ( *((_QWORD *)v16 + 5) == v7 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'PpcA');
              if ( Pool2 )
              {
                *Pool2 = a2;
                a2 = (__int64)Pool2;
                Pool2[1] = a3;
                a3 = (void (__fastcall *)(__int64, __int64, __int64))&ACPIWaitWakeEnableOnPowerUp;
              }
              break;
            }
            v16 = *(char **)v16;
          }
          KeReleaseSpinLock(&AcpiPowerLock, v17);
        }
      }
    }
    if ( (unsigned int)(v10 - 4) <= 1 || (v20 = 0, v10 == 6) )
    {
      v20 = 1;
    }
    return ACPIDeviceInitializePowerRequest(v7, v9, 0LL, a3, a2, v10, 0, 8 * v20);
  }
}
