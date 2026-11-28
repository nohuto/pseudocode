/*
 * XREFs of PciAttemptDisconnectDevice @ 0x1C006CF4C
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006CE24 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006CFD4 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciCanDisableDevice @ 0x1C00031A8 (PciCanDisableDevice.c)
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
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
      0x24u,
      (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(v2 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v2 + 32) >> 5);
  }
  return PciDisconnectDevice(a1);
}
