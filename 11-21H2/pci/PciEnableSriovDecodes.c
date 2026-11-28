/*
 * XREFs of PciEnableSriovDecodes @ 0x1C002A0CC
 * Callers:
 *     PciConnectDevice @ 0x1C0002C18 (PciConnectDevice.c)
 *     PciReconnectDevice @ 0x1C000C4DC (PciReconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciEnableSriovDecodes(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v3 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v3, *(unsigned __int16 *)(v1 + 408) + 8, 2u);
  v3 |= 8u;
  return PciWriteDeviceConfig(
           *(_QWORD *)(v1 + 8),
           (unsigned __int8 *)&v3,
           (unsigned int)*(unsigned __int16 *)(v1 + 408) + 8,
           2u);
}
