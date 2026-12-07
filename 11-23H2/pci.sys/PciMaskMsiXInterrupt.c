/*
 * XREFs of PciMaskMsiXInterrupt
 * Callers:
 *     PciDisableInterrupts
 *     PciProcessNewDevice
 * Callees:
 *     __security_check_cookie
 *     PciReadDeviceConfig
 *     PciWriteDeviceConfig
 */

int __fastcall PciMaskMsiXInterrupt(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // r8d
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+28h] [rbp-20h]

  v1 = *(unsigned __int8 *)(a1 + 57) + 2;
  v5 = 0LL;
  v6 = 0;
  PciReadDeviceConfig(a1, (unsigned __int8 *)&v5 + 2, v1, 2u);
  v3 = *(unsigned __int8 *)(a1 + 57) + 2;
  WORD1(v5) &= ~0x8000u;
  return PciWriteDeviceConfig(a1, (unsigned __int8 *)&v5 + 2, v3, 2u);
}
