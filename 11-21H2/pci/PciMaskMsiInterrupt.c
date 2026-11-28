/*
 * XREFs of PciMaskMsiInterrupt @ 0x1C0002EB4
 * Callers:
 *     PciDisableInterrupts @ 0x1C0007E64 (PciDisableInterrupts.c)
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0003510 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  __int64 v1; // r8
  __int64 v3; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2;
  v6 = 0LL;
  v5 = 0LL;
  PciReadDeviceConfig(a1, (char *)&v5 + 2, v1, 2LL);
  v3 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2;
  WORD1(v5) &= ~1u;
  return PciWriteDeviceConfig(a1, (char *)&v5 + 2, v3, 2LL, v5);
}
