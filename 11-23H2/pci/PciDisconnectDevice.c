/*
 * XREFs of PciDisconnectDevice @ 0x1C0007378
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 *     PciProbeForRequirements @ 0x1C0005260 (PciProbeForRequirements.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016074 (PciEarlyRestoreExecuteRestore.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     PciConfigureIdeController @ 0x1C0026FFC (PciConfigureIdeController.c)
 *     PciAccessRom @ 0x1C002C590 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0050790 (PciDevice_DeviceEnumerated.c)
 *     PciConfigureBusNumbers @ 0x1C0054E78 (PciConfigureBusNumbers.c)
 *     PciDevice_Stop @ 0x1C006C040 (PciDevice_Stop.c)
 *     PciAttemptDisconnectDevice @ 0x1C006CF4C (PciAttemptDisconnectDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     ExpressPortObffDisable @ 0x1C002ADF4 (ExpressPortObffDisable.c)
 *     PciDisableSriovDecodes @ 0x1C002E378 (PciDisableSriovDecodes.c)
 */

__int64 __fastcall PciDisconnectDevice(__int64 a1)
{
  __int64 result; // rax
  __int16 v3; // dx
  __int16 v4; // dx
  bool v5; // zf
  __int64 v6; // rax
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  result = *(unsigned int *)(a1 + 1408);
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
      && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_DD(
        *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
        5u,
        6u,
        0xEu,
        (__int64)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
    }
    PciReadDeviceConfig(a1, &v7, 4LL, 2LL);
    v3 = v7;
    *(_WORD *)(a1 + 66) = v7;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1408) & 4) == 0;
    v7 = v4;
    if ( v5 )
    {
      v4 &= ~4u;
      v7 = v4;
    }
    v6 = *(_QWORD *)(a1 + 200);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 422) )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 200) + 424LL) = PciDisableSriovDecodes(a1);
        LOBYTE(v4) = v7;
      }
      if ( (*(_WORD *)(a1 + 66) & 4) != 0 && (v4 & 4) == 0 )
        ExpressPortObffDisable(*(_QWORD *)(a1 + 200));
    }
    result = PciWriteDeviceConfig(a1, &v7, 4LL);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
