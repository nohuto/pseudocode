/*
 * XREFs of ExpressProcessSriovCapability @ 0x1C006D0E0
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C005C1F8 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressProcessSriovCapability(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // r8d
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // r8d
  __int16 v9; // [rsp+50h] [rbp+28h] BYREF
  __int16 v10; // [rsp+58h] [rbp+30h] BYREF
  __int16 v11; // [rsp+60h] [rbp+38h] BYREF
  __int16 v12; // [rsp+68h] [rbp+40h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v9 = 0;
  v10 = 0;
  v12 = 0;
  if ( (*(_DWORD *)(v2 + 1408) & 0x400000) != 0 )
  {
    PciReadDeviceConfig(v2, (unsigned __int8 *)&v9, *(unsigned __int16 *)(a1 + 408) + 8, 2u);
    v3 = *(unsigned __int16 *)(a1 + 408);
    v9 |= 0x10u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v9, v3 + 8, 2u);
    v2 = *(_QWORD *)(a1 + 8);
  }
  PciReadDeviceConfig(v2, (unsigned __int8 *)&v10, *(unsigned __int16 *)(a1 + 408) + 12, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v12, *(unsigned __int16 *)(a1 + 408) + 14, 2u);
  v4 = *(unsigned __int16 *)(a1 + 408) + 16;
  v5 = *(_QWORD *)(a1 + 8);
  v11 = v10;
  PciWriteDeviceConfig(v5, (unsigned __int8 *)&v11, v4, 2u);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(unsigned __int16 *)(a1 + 408) + 20;
  *(_WORD *)(a1 + 420) = v11;
  *(_WORD *)(a1 + 416) = v10;
  *(_WORD *)(a1 + 418) = v12;
  PciReadDeviceConfig(v6, (unsigned __int8 *)(a1 + 412), v7, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 414), *(unsigned __int16 *)(a1 + 408) + 22, 2u);
  return 0LL;
}
