/*
 * XREFs of PciCfgCaptureHtCapabilitySize @ 0x1C0069C40
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

__int64 __fastcall PciCfgCaptureHtCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int64 result; // rax
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  int v4; // [rsp+28h] [rbp-20h]

  result = 0LL;
  v3 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v3, a2, 4u);
    if ( (v3 & 0x20000) != 0 )
      return 4LL;
    else
      return 12LL;
  }
  return result;
}
