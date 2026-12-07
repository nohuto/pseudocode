/*
 * XREFs of PciConnectDevice
 * Callers:
 *     PciEarlyRestoreExecuteRestore
 *     PciUpdateHardware
 * Callees:
 *     ExpressPortObffEnable
 *     PciEnableSriovDecodes
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 *     WPP_RECORDER_SF_DD
 */

void __fastcall PciConnectDevice(__int64 a1)
{
  int v1; // eax
  char v3; // al
  __int64 v4; // rax
  unsigned int v5; // r8d
  __int16 v6; // [rsp+60h] [rbp+8h] BYREF
  __int16 v7; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(_DWORD *)(a1 + 1432);
  v6 = 0;
  if ( (v1 & 0x4000) != 0 )
  {
    return;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0]
    && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0xDu,
      (LPGUID)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
  v6 = v6 & 0xFFF8 | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7 | 0x400;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
  *(_WORD *)(a1 + 66) = 0;
  v7 = -1792;
  PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, 6u, 2u);
  if ( (*(_DWORD *)(a1 + 1432) & 0x800000) != 0 )
  {
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v6, 4u, 2u);
  }
  v3 = *(_BYTE *)(a1 + 48);
  if ( v3 == 1 )
  {
    v5 = 30;
LABEL_15:
    PciWriteDeviceConfig(a1, (unsigned __int8 *)&v7, v5, 2u);
    goto LABEL_10;
  }
  if ( v3 == 2 )
  {
    v5 = 22;
    goto LABEL_15;
  }
LABEL_10:
  v4 = *(_QWORD *)(a1 + 200);
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 422) )
    {
      PciEnableSriovDecodes(a1);
    }
    if ( (v6 & 4) != 0 )
    {
      ExpressPortObffEnable(*(int **)(a1 + 200));
    }
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
}
