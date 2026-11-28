/*
 * XREFs of PciPowerUpDevice @ 0x1C000A3C4
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 * Callees:
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 *     PciDeviceCallCritical @ 0x1C0007EE0 (PciDeviceCallCritical.c)
 *     PciSetHardwarePowerStateDispatch @ 0x1C0008050 (PciSetHardwarePowerStateDispatch.c)
 *     ExpressBridgeRetrainLink @ 0x1C0008284 (ExpressBridgeRetrainLink.c)
 *     PciDiagSetDeviceBlockerActive @ 0x1C0008778 (PciDiagSetDeviceBlockerActive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciConfigureIdeController @ 0x1C00248F8 (PciConfigureIdeController.c)
 *     ExpressEnableSvm @ 0x1C0025620 (ExpressEnableSvm.c)
 */

__int64 __fastcall PciPowerUpDevice(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax
  __int64 v4; // rcx
  signed __int32 v5; // et0
  __int64 v6; // rax
  __int64 v7; // r8
  bool v8; // dl
  __int64 v9; // rcx

  if ( (unsigned int)PciSetHardwarePowerStateDispatch(a1, 1u) == -1073741608 )
    return 3221225688LL;
  if ( (*(_BYTE *)(a1 + 1432) & 0x10) == 0 )
  {
    if ( *(_BYTE *)(a1 + 41) == 1 && *(_BYTE *)(a1 + 42) == 1 )
    {
      LOBYTE(v2) = *(_BYTE *)(a1 + 1408) >> 7;
      PciConfigureIdeController(a1, v2);
    }
    PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(_QWORD, _QWORD))PciUpdateHardware, 0LL);
    result = PciProgramInterruptResource(a1);
    if ( (int)result < 0 )
      return result;
  }
  PoSetPowerState(*(PDEVICE_OBJECT *)(a1 + 128), DevicePowerState, (POWER_STATE)1);
  if ( *(_DWORD *)(a1 + 1096) == 4 )
    PciDiagSetDeviceBlockerActive(a1, 1);
  v4 = *(_QWORD *)(a1 + 144);
  *(_DWORD *)(a1 + 1096) = 1;
  v5 = _InterlockedAdd((volatile signed __int32 *)(v4 + 400), 0xFFFFFFFF);
  v6 = *(_QWORD *)(a1 + 200);
  v7 = v6;
  v8 = v5 == 0;
  if ( !v6 )
    goto LABEL_8;
  v9 = *(_QWORD *)(v6 + 32);
  if ( v9 && v8 )
  {
    ExpressBridgeRetrainLink(v9);
    v7 = *(_QWORD *)(a1 + 200);
LABEL_8:
    if ( !v7 )
      return 0LL;
  }
  if ( (*(_DWORD *)(v7 + 96) & 8) == 0 )
    return 0LL;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v7 + 320))(*(_QWORD *)(a1 + 128), 1LL, *(_QWORD *)(v7 + 328));
  result = ExpressEnableSvm(*(_QWORD *)(a1 + 200));
  if ( (int)result >= 0 )
    return 0LL;
  return result;
}
