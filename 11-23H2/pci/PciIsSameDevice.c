/*
 * XREFs of PciIsSameDevice @ 0x1C0007318
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciUpdateSaveRestoreData @ 0x1C0003A30 (PciUpdateSaveRestoreData.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BF20 (PciDevice_SurpriseRemoval.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0022314 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0022B84 (ExpressSavePortRegisters.c)
 *     PciKsrIsSameDevice @ 0x1C002A4B0 (PciKsrIsSameDevice.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C002CFF4 (ExpressSaveTphRequesterCapability.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     PciBuildCurrentResourceList @ 0x1C004CE60 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciProcessInitialConfig @ 0x1C004F4AC (PciProcessInitialConfig.c)
 *     PciDevice_Eject @ 0x1C006BB00 (PciDevice_Eject.c)
 *     ExpressRootPortRecoveryReset @ 0x1C00776E4 (ExpressRootPortRecoveryReset.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 36) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 38) )
  {
    v2 = *(_QWORD *)(a1 + 1432);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 40) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 44) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 46) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1096) == 4
        && *(_DWORD *)(a1 + 1148) == 3
        && !_bittest64((const signed __int64 *)(a1 + 1408), 0x27u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1432), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}
