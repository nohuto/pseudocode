/*
 * XREFs of PciWriteBusNumsRaw @ 0x1C001B648
 * Callers:
 *     PciPreScanAllocateBridgeRaw @ 0x1C005A824 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanCommitBridgeBusNumbers @ 0x1C0079640 (PciPreScanCommitBridgeBusNumbers.c)
 *     PciPreScanUpdateParent @ 0x1C0079684 (PciPreScanUpdateParent.c)
 * Callees:
 *     PciWriteConfigRaw @ 0x1C000A720 (PciWriteConfigRaw.c)
 */

__int64 PciWriteBusNumsRaw(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int8 a4, ...)
{
  unsigned __int8 v8; // [rsp+58h] [rbp+20h] BYREF
  __int64 v9; // [rsp+60h] [rbp+28h] BYREF
  va_list va; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  PciWriteConfigRaw(a1, a2, a3, &v8, 0x18u, 1u);
  PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)va, 0x19u, 1u);
  return PciWriteConfigRaw(a1, a2, a3, (unsigned __int8 *)va1, 0x1Au, 1u);
}
