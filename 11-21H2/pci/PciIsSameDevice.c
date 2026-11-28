/*
 * XREFs of PciIsSameDevice @ 0x1C0003F98
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00087F0 (PciUpdateSaveRestoreData.c)
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C00201C4 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0020644 (ExpressSavePortRegisters.c)
 *     PciKsrIsSameDevice @ 0x1C0027598 (PciKsrIsSameDevice.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0029738 (ExpressSaveTphRequesterCapability.c)
 *     PciProcessInitialConfig @ 0x1C004CC14 (PciProcessInitialConfig.c)
 *     PciBuildCurrentResourceList @ 0x1C0050140 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0050DF0 (PciScanBus.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     PciDevice_Eject @ 0x1C006A620 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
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
