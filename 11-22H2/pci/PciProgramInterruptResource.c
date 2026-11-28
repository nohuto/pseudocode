/*
 * XREFs of PciProgramInterruptResource @ 0x1C00047AC
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002F3C (PciPowerUpDevice.c)
 *     PciDeviceStartWorker @ 0x1C004C100 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C006F940 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C0077C00 (PciAssignSlotResources.c)
 * Callees:
 *     PciDisableInterrupts @ 0x1C0004FA8 (PciDisableInterrupts.c)
 *     PciProgramMsiInterrupt @ 0x1C0005424 (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000A494 (WPP_RECORDER_SF_DDd.c)
 *     PciProgramMsiXInterrupt @ 0x1C0027A04 (PciProgramMsiXInterrupt.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edi
  __int16 v5; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 v6; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  v6 = 0;
  PciDisableInterrupts(a1);
  v2 = a1 + 904;
  if ( *(_DWORD *)(a1 + 904) == 1 )
    goto LABEL_6;
  if ( *(_DWORD *)(a1 + 904) != 2 )
  {
    if ( *(_DWORD *)(a1 + 904) == 3 )
    {
      PciReadDeviceConfig(a1, &v6, 4LL, 2LL);
      v5 = v6 | 2;
      if ( v6 != (v6 | 2) )
        PciWriteDeviceConfig(a1, &v5, 4LL);
      v3 = PciProgramMsiXInterrupt(a1, v2);
      if ( v6 != v5 )
        PciWriteDeviceConfig(a1, &v6, 4LL);
      goto LABEL_4;
    }
    if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (*(_BYTE *)(a1 + 43) & 5) == 5 )
      return 0;
LABEL_6:
    PciReadDeviceConfig(a1, &v5, 4LL, 2LL);
    v5 &= ~0x400u;
    PciWriteDeviceConfig(a1, &v5, 4LL);
    return 0;
  }
  v3 = PciProgramMsiInterrupt(a1, v2);
LABEL_4:
  if ( v3 < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DDd(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2,
      6,
      11,
      (__int64)&WPP_f3cab32a45953c916939aee721cdb4f3_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7,
      v3);
  }
  return (unsigned int)v3;
}
