/*
 * XREFs of PciMaskMsiInterrupt
 * Callers:
 *     PciDisableInterrupts
 *     PciProcessNewDevice
 * Callees:
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

int __fastcall PciMaskMsiInterrupt(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // r8d
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  v1 = *(unsigned __int8 *)(a1 + 56) + 2;
  v6 = 0LL;
  v5 = 0LL;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v5 + 2, v1, 2u);
  v3 = *(unsigned __int8 *)(a1 + 56) + 2;
  WORD1(v5) &= ~1u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5 + 2, v3, 2u);
}
