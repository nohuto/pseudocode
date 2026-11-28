/*
 * XREFs of PciSecondaryBusReset @ 0x1C006C0FC
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C006BA58 (PciAttemptDeviceReset.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0008D9C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0016560 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C00165E0 (PciBridgeDeassertSecondaryReset.c)
 *     PciDevice_Delay @ 0x1C001BDE4 (PciDevice_Delay.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0052720 (PciSetHardwarePowerStatePassive.c)
 *     PciIsSecondaryBusResetSupported @ 0x1C006C00C (PciIsSecondaryBusResetSupported.c)
 */

__int64 __fastcall PciSecondaryBusReset(__int64 a1)
{
  __int64 v1; // rbp
  int IsSecondaryBusResetSupported; // ebx
  char v4; // si
  __int64 *v5; // rbx

  v1 = *(_QWORD *)(a1 + 144);
  IsSecondaryBusResetSupported = PciIsSecondaryBusResetSupported(a1);
  if ( IsSecondaryBusResetSupported >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      WPP_RECORDER_SF_(*(_QWORD *)(v1 + 864), 4u, 1u, 0x1Eu, (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids);
    }
    v4 = 0;
    if ( *(_DWORD *)(a1 + 1096) == 1 )
    {
      PciSetHardwarePowerStatePassive(a1, 4);
      v4 = 1;
    }
    v5 = *(__int64 **)(v1 + 144);
    PciBridgeAssertSecondaryReset(v5);
    PciDevice_Delay(a1, 0);
    PciBridgeDeassertSecondaryReset(v5);
    PciDevice_Delay(a1, 6u);
    if ( v4 )
    {
      PciSetHardwarePowerStatePassive(a1, 1);
      PciDevice_Delay(a1, 3u);
    }
    return 0;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      1u,
      0x1Du,
      (__int64)&WPP_67e5ac80d38b37f69afec7fbab8bda39_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return (unsigned int)IsSecondaryBusResetSupported;
}
