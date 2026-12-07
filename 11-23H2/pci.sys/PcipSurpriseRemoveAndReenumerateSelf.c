/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf
 * Callers:
 *     PciDevice_QueryDeviceState
 *     PciPowerUpDeviceTimerCallback
 *     PciSurpriseRemoveAndReenumerateSelf
 * Callees:
 *     WPP_RECORDER_SF_DDd
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, unsigned __int8 a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      1u,
      0x1Cu,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x80000000uLL);
  if ( a2 && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) & 0x4000000) == 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x100000000000uLL);
  }
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
