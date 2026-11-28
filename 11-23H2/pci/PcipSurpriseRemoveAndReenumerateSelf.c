/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001F06C
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0003540 (PciPowerUpDeviceTimerCallback.c)
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C001EFE0 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciDevice_QueryDeviceState @ 0x1C005B130 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     WPP_RECORDER_SF_DDd @ 0x1C000A5E4 (WPP_RECORDER_SF_DDd.c)
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, unsigned __int8 a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      1u,
      0x1Cu,
      (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x80000000uLL);
  if ( a2 && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) & 0x4000000) == 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x100000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
