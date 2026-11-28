/*
 * XREFs of PciIsDeviceFpbRaw @ 0x1C001B2DC
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C005A824 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciFindCapOffsetRaw @ 0x1C000A190 (PciFindCapOffsetRaw.c)
 */

bool __fastcall PciIsDeviceFpbRaw(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int16 v5; // [rsp+28h] [rbp-10h]

  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 21, v4, v5) != 0;
}
