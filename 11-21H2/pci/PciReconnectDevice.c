/*
 * XREFs of PciReconnectDevice @ 0x1C000C4DC
 * Callers:
 *     PciProbeForRequirements @ 0x1C000C490 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x1C0028ED0 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C004EDE8 (PciApplyInitialHacks.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     ExpressPortObffEnable @ 0x1C000DA20 (ExpressPortObffEnable.c)
 *     PciEnableSriovDecodes @ 0x1C002A0CC (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 result; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0xFu,
      (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 66), 4u, 2u);
  result = *(_QWORD *)(a1 + 200);
  *(_WORD *)(a1 + 66) = 0;
  if ( result )
  {
    if ( *(_BYTE *)(result + 424) )
    {
      PciEnableSriovDecodes(a1);
      result = *(_QWORD *)(a1 + 200);
      *(_BYTE *)(result + 424) = 0;
      if ( (*(_BYTE *)(a1 + 66) & 4) != 0 )
        result = ExpressPortObffEnable(*(_QWORD *)(a1 + 200));
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
  return result;
}
