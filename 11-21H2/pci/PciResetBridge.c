/*
 * XREFs of PciResetBridge @ 0x1C001C0A4
 * Callers:
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 */

__int64 __fastcall PciResetBridge(__int64 a1)
{
  __int16 v3; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0x10u,
      (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  v3 |= 0x40u;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
  KeStallExecutionProcessor(0x64u);
  v3 &= ~0x40u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v3, 0x3Eu, 2u);
}
