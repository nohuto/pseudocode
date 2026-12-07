/*
 * XREFs of PciAttemptDisconnectDevice
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     PciCanDisableDevice
 *     PciDisconnectDevice
 *     WPP_RECORDER_SF_DD
 */

int __fastcall PciAttemptDisconnectDevice(__int64 a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)PciCanDisableDevice(a1) == 3
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(v2 + 144) + 864LL),
      3u,
      1u,
      0x24u,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(v2 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(v2 + 32) >> 5);
  }
  return PciDisconnectDevice(a1);
}
