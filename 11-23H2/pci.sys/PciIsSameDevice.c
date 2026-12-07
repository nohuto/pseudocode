/*
 * XREFs of PciIsSameDevice
 * Callers:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressRootPortRecoveryReset
 *     ExpressSavePortRegisters
 *     ExpressSaveTphRequesterCapability
 *     PciBuildCurrentResourceList
 *     PciDevice_Eject
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciKsrIsSameDevice
 *     PciPowerUpDeviceTimerCallback
 *     PciProcessInitialConfig
 *     PciScanBus
 *     PciUpdateSaveRestoreData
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
