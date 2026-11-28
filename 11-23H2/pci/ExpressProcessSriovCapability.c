/*
 * XREFs of ExpressProcessSriovCapability @ 0x1C00705E8
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C006FDD8 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressProcessSriovCapability(__int64 a1)
{
  __int64 v2; // rcx
  unsigned __int16 *v3; // rbx
  int v4; // r8d
  unsigned int v5; // r8d
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // r8d
  __int16 v10; // [rsp+50h] [rbp+30h] BYREF
  __int16 v11; // [rsp+58h] [rbp+38h] BYREF
  __int16 v12; // [rsp+60h] [rbp+40h] BYREF
  __int16 v13; // [rsp+68h] [rbp+48h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v10 = 0;
  v11 = 0;
  v13 = 0;
  v3 = (unsigned __int16 *)(a1 + 408);
  if ( (*(_DWORD *)(v2 + 1408) & 0x400000) != 0 )
  {
    PciReadDeviceConfig(v2, (unsigned __int8 *)&v10, *v3 + 8, 2u);
    v4 = *v3;
    v10 |= 0x10u;
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v10, v4 + 8, 2u);
  }
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v11, *v3 + 12, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)&v13, *v3 + 14, 2u);
  v5 = *v3 + 16;
  v6 = *(_QWORD *)(a1 + 8);
  v12 = v11;
  PciWriteDeviceConfig(v6, (unsigned __int8 *)&v12, v5, 2u);
  v7 = *(_QWORD *)(a1 + 8);
  v8 = *v3 + 20;
  *(_WORD *)(a1 + 420) = v12;
  *(_WORD *)(a1 + 416) = v11;
  *(_WORD *)(a1 + 418) = v13;
  PciReadDeviceConfig(v7, (unsigned __int8 *)(a1 + 412), v8, 2u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), (unsigned __int8 *)(a1 + 414), *v3 + 22, 2u);
  return 0LL;
}
