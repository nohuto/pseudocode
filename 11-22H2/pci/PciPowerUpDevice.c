/*
 * XREFs of PciPowerUpDevice @ 0x1C0002F3C
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciDiagSetDeviceBlockerActive @ 0x1C0003AF8 (PciDiagSetDeviceBlockerActive.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C000423C (PciSetHardwarePowerStateDispatch.c)
 *     PciDeviceCallCritical @ 0x1C0004614 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C00047AC (PciProgramInterruptResource.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     ExpressBridgeRetrainLink @ 0x1C002145C (ExpressBridgeRetrainLink.c)
 *     PciConfigureIdeController @ 0x1C0026EEC (PciConfigureIdeController.c)
 *     ExpressEnableSvm @ 0x1C0027E8C (ExpressEnableSvm.c)
 */

__int64 __fastcall PciPowerUpDevice(__int64 a1)
{
  __int64 v2; // rdx
  unsigned int v3; // r14d
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  signed __int32 v7; // et0
  __int64 v8; // r15
  bool v9; // cl
  __int64 v10; // r8
  __int64 v11; // r15
  KIRQL v12; // di
  int v13; // eax

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1LL) == -1073741608 )
    return 3221225688LL;
  v3 = 0;
  if ( (*(_BYTE *)(a1 + 1432) & 0x10) != 0 )
    goto LABEL_5;
  if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
  {
    LOBYTE(v2) = *(_BYTE *)(a1 + 1408) >> 7;
    PciConfigureIdeController(a1, v2);
  }
  PciDeviceCallCritical(a1, PciUpdateHardware, 0LL);
  result = PciProgramInterruptResource(a1);
  if ( (int)result >= 0 )
  {
LABEL_5:
    PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
    if ( *(_DWORD *)(a1 + 1096) == 4 )
    {
      LOBYTE(v5) = 1;
      PciDiagSetDeviceBlockerActive(a1, v5);
    }
    v6 = *(_QWORD *)(a1 + 144);
    *(_DWORD *)(a1 + 1096) = 1;
    v7 = _InterlockedAdd((volatile signed __int32 *)(v6 + 400), 0xFFFFFFFF);
    v8 = *(_QWORD *)(a1 + 200);
    v9 = v7 == 0;
    if ( v8 )
    {
      v11 = *(_QWORD *)(v8 + 32);
      if ( v11 )
      {
        if ( v9 )
        {
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 1752));
          ExpressBridgeRetrainLink(v11);
          KeReleaseSpinLock((PKSPIN_LOCK)(v11 + 1752), v12);
        }
      }
    }
    v10 = *(_QWORD *)(a1 + 200);
    if ( v10 && (*(_DWORD *)(v10 + 96) & 8) != 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v10 + 320))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v10 + 328));
      v13 = ExpressEnableSvm(*(_QWORD *)(a1 + 200));
      if ( v13 < 0 )
        return (unsigned int)v13;
      return v3;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
