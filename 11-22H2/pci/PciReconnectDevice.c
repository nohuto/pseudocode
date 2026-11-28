/*
 * XREFs of PciReconnectDevice @ 0x1C00052AC
 * Callers:
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 *     PciProbeForRequirements @ 0x1C0005260 (PciProbeForRequirements.c)
 *     PciAccessRom @ 0x1C002C360 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C004CBF0 (PciApplyInitialHacks.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     ExpressPortObffEnable @ 0x1C002ACC4 (ExpressPortObffEnable.c)
 *     PciEnableSriovDecodes @ 0x1C002E1AC (PciEnableSriovDecodes.c)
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
      (__int64)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciWriteDeviceConfig(a1, a1 + 66, 4LL);
  result = *(_QWORD *)(a1 + 200);
  *(_WORD *)(a1 + 66) = 0;
  if ( result )
  {
    if ( *(_BYTE *)(result + 424) )
    {
      PciEnableSriovDecodes(a1);
      result = *(_QWORD *)(a1 + 200);
      *(_BYTE *)(result + 424) = 0;
    }
    if ( (*(_BYTE *)(a1 + 66) & 4) != 0 )
      result = ExpressPortObffEnable(*(_QWORD *)(a1 + 200));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
  return result;
}
