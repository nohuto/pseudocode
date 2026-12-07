/*
 * XREFs of PciPowerUpDevice
 * Callers:
 *     PciPowerUpDeviceTimerCallback
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ExpressBridgeRetrainLink
 *     ExpressEnableSvm
 *     PciConfigureIdeController
 *     PciDeviceCallCritical
 *     PciDiagSetDeviceBlockerActive
 *     PciProgramInterruptResource
 *     PciSetHardwarePowerStateDispatch
 */

__int64 __fastcall PciPowerUpDevice(ULONG_PTR a1)
{
  unsigned int v2; // r14d
  __int64 result; // rax
  __int64 v4; // rcx
  signed __int32 v5; // et0
  __int64 v6; // r15
  bool v7; // cl
  __int64 v8; // r8
  __int64 v9; // r15
  KIRQL v10; // di
  int v11; // eax

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1) == -1073741608 )
  {
    return 3221225688LL;
  }
  v2 = 0;
  if ( (*(_BYTE *)(a1 + 1432) & 0x10) != 0 )
  {
    goto LABEL_5;
  }
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
  {
    PciConfigureIdeController(a1, *(_BYTE *)(a1 + 1408) >> 7);
  }
  PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_5:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
    if ( *(_DWORD *)(a1 + 1096) == 4 )
    {
      PciDiagSetDeviceBlockerActive(a1, 1);
    }
    v4 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1096) = 1;
    v5 = _InterlockedAdd((volatile signed __int32 *)(v4 + 400), 0xFFFFFFFF);
    v6 = *(_QWORD *)(a1 + 200);
    v7 = v5 == 0;
    if ( v6 )
    {
      v9 = *(_QWORD *)(v6 + 32);
      if ( v9 )
      {
        if ( v7 )
        {
          v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 1752));
          ExpressBridgeRetrainLink(v9);
          KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 1752), v10);
        }
      }
    }
    v8 = *(_QWORD *)(a1 + 200);
    if ( v8 && (*(_DWORD *)(v8 + 96) & 8) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v8 + 320))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v8 + 328));
      v11 = ExpressEnableSvm(
              *(_QWORD *)(a1 + 200),
              (*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) & 8) != 0,
              (*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) & 0x20) != 0,
              (*(_DWORD *)(*(_QWORD *)(a1 + 200) + 96LL) & 4) != 0);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      return v2;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
