/*
 * XREFs of PciAttemptDeviceReset @ 0x1C006BA58
 * Callers:
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0024D20 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 *     PciDevice_Delay @ 0x1C001BDE4 (PciDevice_Delay.c)
 *     PciAttemptDisconnectDevice @ 0x1C006BB80 (PciAttemptDisconnectDevice.c)
 *     PciFunctionLevelDeviceReset @ 0x1C006BE5C (PciFunctionLevelDeviceReset.c)
 *     PciSaveRestoreExpressPort @ 0x1C006C0A0 (PciSaveRestoreExpressPort.c)
 *     PciSecondaryBusReset @ 0x1C006C0FC (PciSecondaryBusReset.c)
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
      0x23u,
      (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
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
      0x24u,
      (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
      v6,
      v7);
  }
  updated = PciUpdateHardware(a1, 1);
  PciSaveRestoreExpressPort(a1, 0LL);
  PciDevice_Delay(a1, 0);
  return updated;
}
