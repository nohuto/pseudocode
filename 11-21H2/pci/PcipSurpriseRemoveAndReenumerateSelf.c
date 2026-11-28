/*
 * XREFs of PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001E31C
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x1C0009E30 (PciPowerUpDeviceTimerCallback.c)
 *     PciSurpriseRemoveAndReenumerateSelf @ 0x1C001E290 (PciSurpriseRemoveAndReenumerateSelf.c)
 *     PciDevice_QueryDeviceState @ 0x1C005D5D0 (PciDevice_QueryDeviceState.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 */

void __fastcall PcipSurpriseRemoveAndReenumerateSelf(__int64 a1, unsigned __int8 a2)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      4u,
      1u,
      0x1Au,
      (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x80000000uLL);
  if ( a2 && (*(_DWORD *)(*(_QWORD *)(a1 + 128) + 48LL) & 0x4000000) == 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x100000000000uLL);
  IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 144) + 280LL), BusRelations);
}
