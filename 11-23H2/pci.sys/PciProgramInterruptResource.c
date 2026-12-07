/*
 * XREFs of PciProgramInterruptResource
 * Callers:
 *     ExpressPortExitLinkQuiescentMode
 *     PciAssignSlotResources
 *     PciDeviceStartWorker
 *     PciPowerUpDevice
 * Callees:
 *     PciDisableInterrupts
 *     PciProgramMsiInterrupt
 *     PciProgramMsiXInterrupt
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edi
  __int16 v5; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 v6; // [rsp+68h] [rbp+28h] BYREF

  v5 = 0;
  v6 = 0;
  PciDisableInterrupts((_BYTE *)a1);
  v2 = a1 + 904;
  if ( *(_DWORD *)(a1 + 904) == 1 )
  {
    goto LABEL_6;
  }
  if ( *(_DWORD *)(a1 + 904) != 2 )
  {
    if ( *(_DWORD *)(a1 + 904) == 3 )
    {
      PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
      v5 = v6 | 2;
      if ( v6 != (v6 | 2) )
      {
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
      }
      v3 = PciProgramMsiXInterrupt(a1, v2);
      if ( v6 != v5 )
      {
        PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
      }
      goto LABEL_4;
    }
    if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (*(_BYTE *)(a1 + 43) & 5) == 5 )
    {
      return 0;
    }
LABEL_6:
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
    v5 &= ~0x400u;
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5, 4u, 2u);
    return 0;
  }
  v3 = PciProgramMsiInterrupt(a1, v2);
LABEL_4:
  if ( v3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DDd(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0xBu,
      (LPGUID)&WPP_f3cab32a45953c916939aee721cdb4f3_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7,
      v3);
  }
  return (unsigned int)v3;
}
