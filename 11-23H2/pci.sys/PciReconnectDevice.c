/*
 * XREFs of PciReconnectDevice
 * Callers:
 *     PciAccessRom
 *     PciApplyInitialHacks
 *     PciProbeForRequirements
 *     PciUpdateHardware
 * Callees:
 *     ExpressPortObffEnable
 *     PciEnableSriovDecodes
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 v2; // rax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0xFu,
      (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciWriteDeviceConfig(a1, (unsigned __int8 *)(a1 + 66), 4u, 2u);
  v2 = *(_QWORD *)(a1 + 200);
  *(_WORD *)(a1 + 66) = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 424) )
    {
      PciEnableSriovDecodes(a1);
      *(_BYTE *)(*(_QWORD *)(a1 + 200) + 424LL) = 0;
    }
    if ( (*(_BYTE *)(a1 + 66) & 4) != 0 )
    {
      ExpressPortObffEnable(*(int **)(a1 + 200));
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
}
