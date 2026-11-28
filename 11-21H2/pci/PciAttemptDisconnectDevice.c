/*
 * XREFs of PciAttemptDisconnectDevice @ 0x1C006BB80
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     PciDisconnectDevice @ 0x1C0002F18 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     PciCanDisableDevice @ 0x1C000D570 (PciCanDisableDevice.c)
 */

__int64 __fastcall PciAttemptDisconnectDevice(__int64 a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)PciCanDisableDevice(a1) == 3
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(v2 + 144) + 864LL),
      3u,
      1u,
      0x22u,
      (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
      *(_DWORD *)(v2 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v2 + 32) >> 5);
  }
  return PciDisconnectDevice(a1);
}
