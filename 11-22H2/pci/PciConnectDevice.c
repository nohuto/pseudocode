/*
 * XREFs of PciConnectDevice @ 0x1C000562C
 * Callers:
 *     PciUpdateHardware @ 0x1C0004700 (PciUpdateHardware.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0015F74 (PciEarlyRestoreExecuteRestore.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0002450 (WPP_RECORDER_SF_DD.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     ExpressPortObffEnable @ 0x1C002ACC4 (ExpressPortObffEnable.c)
 *     PciEnableSriovDecodes @ 0x1C002E1AC (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciConnectDevice(__int64 a1)
{
  __int64 result; // rax
  char v3; // al
  __int64 v4; // r8
  __int16 v5; // [rsp+60h] [rbp+8h] BYREF
  __int16 v6; // [rsp+68h] [rbp+10h] BYREF

  result = *(unsigned int *)(a1 + 1432);
  v5 = 0;
  if ( (result & 0x4000) != 0 )
    return result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      5u,
      6u,
      0xDu,
      (__int64)&WPP_9e800707b68f364ca8af540169002abb_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  PciReadDeviceConfig(a1, &v5, 4LL, 2LL);
  v5 = v5 & 0xFFF8 | *(_WORD *)(a1 + 62) & *(_WORD *)(a1 + 64) & 7 | 0x400;
  PciWriteDeviceConfig(a1, &v5, 4LL);
  *(_WORD *)(a1 + 66) = 0;
  v6 = -1792;
  PciWriteDeviceConfig(a1, &v6, 6LL);
  if ( (*(_DWORD *)(a1 + 1432) & 0x800000) != 0 )
    PciWriteDeviceConfig(a1, &v5, 4LL);
  v3 = *(_BYTE *)(a1 + 48);
  if ( v3 == 1 )
  {
    v4 = 30LL;
LABEL_15:
    PciWriteDeviceConfig(a1, &v6, v4);
    goto LABEL_10;
  }
  if ( v3 == 2 )
  {
    v4 = 22LL;
    goto LABEL_15;
  }
LABEL_10:
  result = *(_QWORD *)(a1 + 200);
  if ( result )
  {
    if ( *(_BYTE *)(result + 422) )
      result = PciEnableSriovDecodes(a1);
    if ( (v5 & 4) != 0 )
      result = ExpressPortObffEnable(*(_QWORD *)(a1 + 200));
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x400uLL);
  return result;
}
