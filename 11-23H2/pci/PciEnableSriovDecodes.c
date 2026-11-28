/*
 * XREFs of PciEnableSriovDecodes @ 0x1C002E3FC
 * Callers:
 *     PciReconnectDevice @ 0x1C00052AC (PciReconnectDevice.c)
 *     PciConnectDevice @ 0x1C000562C (PciConnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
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
