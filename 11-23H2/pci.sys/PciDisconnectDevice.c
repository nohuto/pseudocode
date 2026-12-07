/*
 * XREFs of PciDisconnectDevice
 * Callers:
 *     PciAccessRom
 *     PciApplyInitialHacks
 *     PciAttemptDisconnectDevice
 *     PciConfigureBusNumbers
 *     PciConfigureIdeController
 *     PciDevice_DeviceEnumerated
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciEarlyRestoreExecuteRestore
 *     PciPowerDownDeviceByPolicy
 *     PciProbeForRequirements
 *     PciUpdateHardware
 * Callees:
 *     ExpressPortObffDisable
 *     PciDisableSriovDecodes
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

int __fastcall PciDisconnectDevice(__int64 a1)
{
  int result; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  bool v5; // zf
  __int64 v6; // rax
  __int16 v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  result = *(_DWORD *)(a1 + 1408);
  if ( (result & 0x400) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !PciSkipWppTracing[0]
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_DD(
        *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
        5u,
        6u,
        0xEu,
        (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
        *(_DWORD *)(a1 + 32) & 0x1F,
        (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
    }
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
    v3 = v7;
    *(_WORD *)(a1 + 66) = v7;
    v4 = v3 & 0xFBFC | 0x400;
    v5 = (*(_BYTE *)(a1 + 1408) & 4) == 0;
    v7 = v4;
    if ( v5 )
    {
      v4 &= ~4u;
      v7 = v4;
    }
    v6 = *(_QWORD *)(a1 + 200);
    if ( v6 )
    {
      if ( *(_BYTE *)(v6 + 422) )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 200) + 424LL) = PciDisableSriovDecodes(a1);
        LOBYTE(v4) = v7;
      }
      if ( (*(_WORD *)(a1 + 66) & 4) != 0 && (v4 & 4) == 0 )
      {
        ExpressPortObffDisable(*(int **)(a1 + 200));
      }
    }
    result = PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, 4u, 2u);
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFBFFuLL);
  }
  return result;
}
