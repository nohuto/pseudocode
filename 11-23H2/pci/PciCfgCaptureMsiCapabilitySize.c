/*
 * XREFs of PciCfgCaptureMsiCapabilitySize @ 0x1C005B650
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0007F20 (PciReadDeviceConfig.c)
 */

__int16 __fastcall PciCfgCaptureMsiCapabilitySize(__int64 a1, unsigned __int16 a2)
{
  __int16 result; // ax
  __int128 v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  result = 0;
  v4 = 0LL;
  v3 = 0LL;
  if ( a2 )
  {
    PciReadDeviceConfig(a1, (unsigned __int8 *)&v3 + 2, a2 + 2, 2u);
    if ( (SBYTE2(v3) & 0x80u) == 0 )
      return (WORD1(v3) & 0x100) != 0 ? 20 : 12;
    else
      return (unsigned __int16)(WORD1(v3) & 0x100 | 0x200) >> 5;
  }
  return result;
}
