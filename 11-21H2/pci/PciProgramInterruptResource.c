/*
 * XREFs of PciProgramInterruptResource @ 0x1C0007D68
 * Callers:
 *     PciPowerUpDevice @ 0x1C000A3C4 (PciPowerUpDevice.c)
 *     PciDeviceStartWorker @ 0x1C0052090 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C006CF40 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C0072F80 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002450 (WPP_RECORDER_SF_DDL.c)
 *     PciProgramMsiInterrupt @ 0x1C0002A5C (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B53C (PciProgramMsiXInterrupt.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edi
  __int16 v5; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 v6; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  v6 = 0;
  PciDisableInterrupts();
  v2 = a1 + 904;
  if ( *(_DWORD *)(a1 + 904) == 1 )
    goto LABEL_6;
  if ( *(_DWORD *)(a1 + 904) != 2 )
  {
    if ( *(_DWORD *)(a1 + 904) == 3 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
      v5 = v6 | 2;
      if ( v6 != (v6 | 2) )
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      v3 = PciProgramMsiXInterrupt(a1, v2);
      if ( v6 != v5 )
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
      goto LABEL_4;
    }
    if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (*(_BYTE *)(a1 + 43) & 5) == 5 )
      return 0;
LABEL_6:
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
    v5 &= ~0x400u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
    return 0;
  }
  v3 = PciProgramMsiInterrupt(a1, v2);
LABEL_4:
  if ( v3 < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0xBu,
      (__int64)&WPP_6fb574e39b263ed07b8660f9775f9ca5_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7,
      v3);
  }
  return (unsigned int)v3;
}
