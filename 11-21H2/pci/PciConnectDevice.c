/*
 * XREFs of PciConnectDevice @ 0x1C0002C18
 * Callers:
 *     PciUpdateHardware @ 0x1C000CD20 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0009558 (WPP_RECORDER_SF_DD.c)
 *     ExpressPortObffEnable @ 0x1C000DA20 (ExpressPortObffEnable.c)
 *     PciEnableSriovDecodes @ 0x1C002A0CC (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciConnectDevice(__int64 a1)
{
  __int64 result; // rax
  char v3; // al
  __int64 v4; // r8
  int v5; // edx
  __int64 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int16 v9; // [rsp+60h] [rbp+8h] BYREF
  __int16 v10; // [rsp+68h] [rbp+10h] BYREF

  result = *(unsigned int *)(a1 + 1432);
  v9 = 0;
  if ( (result & 0x4000) != 0 )
    return result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v5 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v5) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v5,
      6,
      13,
      (__int64)&WPP_f4b241a47ef63d56c6f13e18f9fc75cc_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  PciReadDeviceConfig(a1, &v9, 4LL, 2LL);
  v9 = v9 & 0xFFF8 | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7 | 0x400;
  PciWriteDeviceConfig(a1, &v9, 4LL, 2LL, v6);
  *(_WORD *)(a1 + 66) = 0;
  v10 = -1792;
  PciWriteDeviceConfig(a1, &v10, 6LL, 2LL, v7);
  if ( (*(_DWORD *)(a1 + 1432) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, &v9, 4LL, 2LL, v8);
  v3 = *(_BYTE *)(a1 + 48);
  if ( v3 == 1 )
  {
    v4 = 30LL;
LABEL_18:
    PciWriteDeviceConfig(a1, &v10, v4, 2LL, v8);
    goto LABEL_10;
  }
  if ( v3 == 2 )
  {
    v4 = 22LL;
    goto LABEL_18;
  }
LABEL_10:
  result = *(_QWORD *)(a1 + 200);
  if ( result )
  {
    if ( *(_BYTE *)(result + 422) )
      result = PciEnableSriovDecodes(a1);
    if ( (v9 & 4) != 0 )
      result = ExpressPortObffEnable(*(_QWORD *)(a1 + 200));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
  return result;
}
