/*
 * XREFs of PciDeviceDisableAtomics
 * Callers:
 *     PciDevice_Stop
 * Callees:
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

__int64 __fastcall PciDeviceDisableAtomics(__int64 a1)
{
  __int64 v1; // rbx
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v3 = 0;
  PciReadDeviceConfig(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 60) + 40, 2u);
  v3 &= ~0x40u;
  PciWriteDeviceConfig(v1, (unsigned __int8 *)&v3, *(unsigned __int8 *)(v1 + 60) + 40, 2u);
  return 0LL;
}
