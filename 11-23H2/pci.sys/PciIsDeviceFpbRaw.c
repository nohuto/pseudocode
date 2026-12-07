/*
 * XREFs of PciIsDeviceFpbRaw
 * Callers:
 *     PciPreScanAllocateBridgeRaw
 * Callees:
 *     PciFindCapOffsetRaw
 */

bool __fastcall PciIsDeviceFpbRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // [rsp+20h] [rbp-18h]
  __int16 v5; // [rsp+28h] [rbp-10h]

  return (unsigned int)PciFindCapOffsetRaw(a1, a2, a3, 21, v4, v5) != 0;
}
