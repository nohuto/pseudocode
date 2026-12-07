/*
 * XREFs of PciDisableInterrupts
 * Callers:
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciPowerDownDeviceByPolicy
 *     PciProgramInterruptResource
 * Callees:
 *     PciMaskMsiInterrupt
 *     PciMaskMsiXInterrupt
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

int __fastcall PciDisableInterrupts(_BYTE *a1)
{
  int result; // eax
  __int16 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  if ( a1[49] )
  {
    PciReadDeviceConfig((__int64)a1, (unsigned __int8 *)&v3, 4u, 2u);
    v3 |= 0x400u;
    result = PciWriteDeviceConfig((__int64)a1, (unsigned __int8 *)&v3, 4u, 2u);
  }
  if ( a1[57] )
  {
    result = PciMaskMsiXInterrupt((__int64)a1);
  }
  if ( a1[56] )
  {
    return PciMaskMsiInterrupt((__int64)a1);
  }
  return result;
}
