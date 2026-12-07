/*
 * XREFs of PciAttemptDeviceReset
 * Callers:
 *     PciDevice_SurpriseRemoval
 *     PciDeviceResetInterface_DeviceReset
 * Callees:
 *     PciAttemptDisconnectDevice
 *     PciDevice_Delay
 *     PciFunctionLevelDeviceReset
 *     PciSaveRestoreExpressPort
 *     PciSecondaryBusReset
 *     PciUpdateHardware
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int updated; // ebx
  __int64 v5; // [rsp+28h] [rbp-20h]
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v1 + 864),
      4u,
      1u,
      0x25u,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciSaveRestoreExpressPort(a1, 1);
  PciAttemptDisconnectDevice(a1);
  if ( (int)PciFunctionLevelDeviceReset(a1) < 0
    && (int)PciSecondaryBusReset(a1) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    LODWORD(v6) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
    LODWORD(v5) = *(_DWORD *)(a1 + 32) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v1 + 864),
      2u,
      1u,
      0x26u,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      v5,
      v6);
  }
  updated = PciUpdateHardware(a1, 1);
  PciSaveRestoreExpressPort(a1, 0);
  PciDevice_Delay(a1, 0);
  return updated;
}
