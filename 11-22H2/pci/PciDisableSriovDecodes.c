/*
 * XREFs of PciDisableSriovDecodes @ 0x1C002E128
 * Callers:
 *     PciDisconnectDevice @ 0x1C0007378 (PciDisconnectDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

char __fastcall PciDisableSriovDecodes(__int64 a1)
{
  __int64 v1; // rdi
  char v2; // bl
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 200);
  v2 = 0;
  v4 = 0;
  PciReadDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v4, *(unsigned __int16 *)(v1 + 408) + 8, 2u);
  if ( (v4 & 8) != 0 )
  {
    v4 &= ~8u;
    v2 = 1;
    PciWriteDeviceConfig(*(_QWORD *)(v1 + 8), (unsigned __int8 *)&v4, *(unsigned __int16 *)(v1 + 408) + 8, 2u);
  }
  return v2;
}
