/*
 * XREFs of PciAttemptDeviceReset @ 0x1C006CDD4
 * Callers:
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0027330 (PciDeviceResetInterface_DeviceReset.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 *     PciDevice_Delay @ 0x1C001B7A0 (PciDevice_Delay.c)
 *     PciAttemptDisconnectDevice @ 0x1C006CEFC (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006D698 (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x1C006DBAC (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x1C006DC08 (PciSecondaryBusReset.c)
 */

__int64 __fastcall PciAttemptDeviceReset(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int updated; // ebx
  __int64 v6; // [rsp+28h] [rbp-20h]
  __int64 v7; // [rsp+30h] [rbp-18h]

  v2 = *(_QWORD *)(a1 + 144);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 864),
      4u,
      1u,
      0x25u,
      (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  LOBYTE(a2) = 1;
  PciSaveRestoreExpressPort(a1, a2);
  PciAttemptDisconnectDevice(a1);
  if ( (int)PciFunctionLevelDeviceReset(a1) < 0
    && (int)PciSecondaryBusReset(a1) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    LODWORD(v7) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
    LODWORD(v6) = *(_DWORD *)(a1 + 32) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(v2 + 864),
      2u,
      1u,
      0x26u,
      (__int64)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      v6,
      v7);
  }
  updated = PciUpdateHardware(a1, 1);
  PciSaveRestoreExpressPort(a1, 0LL);
  PciDevice_Delay(a1, 0LL);
  return updated;
}
