/*
 * XREFs of PciDisableInterrupts @ 0x1C0007E64
 * Callers:
 *     PciProgramInterruptResource @ 0x1C0007D68 (PciProgramInterruptResource.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0008384 (PciPowerDownDeviceByPolicy.c)
 *     PciDevice_Remove @ 0x1C000D3A0 (PciDevice_Remove.c)
 *     PciDevice_Stop @ 0x1C006AB20 (PciDevice_Stop.c)
 *     PciDevice_SurpriseRemoval @ 0x1C006AC40 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     PciMaskMsiInterrupt @ 0x1C0002EB4 (PciMaskMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     PciMaskMsiXInterrupt @ 0x1C000DD80 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[49] )
  {
    PciReadDeviceConfig((__int64)a1, (unsigned __int8 *)&v3, 4u, 2u);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig((__int64)a1, (unsigned __int8 *)&v3, 4u, 2u);
  }
  if ( a1[57] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[56] )
    return PciMaskMsiInterrupt((__int64)a1);
  return result;
}
