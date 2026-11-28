/*
 * XREFs of PciDisableInterrupts @ 0x1C0004FA8
 * Callers:
 *     PciDevice_Remove @ 0x1C0003030 (PciDevice_Remove.c)
 *     PciPowerDownDeviceByPolicy @ 0x1C0003CB4 (PciPowerDownDeviceByPolicy.c)
 *     PciProgramInterruptResource @ 0x1C00047AC (PciProgramInterruptResource.c)
 *     PciDevice_SurpriseRemoval @ 0x1C001BE10 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Stop @ 0x1C006BFF0 (PciDevice_Stop.c)
 * Callees:
 *     PciMaskMsiInterrupt @ 0x1C000746C (PciMaskMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0007960 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 *     PciMaskMsiXInterrupt @ 0x1C0027540 (PciMaskMsiXInterrupt.c)
 */

__int64 __fastcall PciDisableInterrupts(_BYTE *a1)
{
  __int64 result; // rax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[49] )
  {
    PciReadDeviceConfig(a1, &v3, 4LL, 2LL);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig(a1, &v3, 4LL);
  }
  if ( a1[57] )
    result = PciMaskMsiXInterrupt(a1);
  if ( a1[56] )
    return PciMaskMsiInterrupt(a1);
  return result;
}
