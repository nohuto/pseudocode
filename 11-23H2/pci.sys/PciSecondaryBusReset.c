/*
 * XREFs of PciSecondaryBusReset
 * Callers:
 *     PciAttemptDeviceReset
 *     PciAttemptPendingResetRequest
 * Callees:
 *     PciBridgeAssertSecondaryReset
 *     PciBridgeDeassertSecondaryReset
 *     PciDevice_Delay
 *     PciIsSecondaryBusResetSupported
 *     PciSetHardwarePowerStatePassive
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(*(PVOID *)(v1 + 864), 4u, 1u, 0x20u, (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids);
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
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      1u,
      0x1Fu,
      (LPGUID)&WPP_0e20ed476d9c33b450a6dd97b515c551_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return (unsigned int)IsSecondaryBusResetSupported;
}
