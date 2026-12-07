/*
 * XREFs of HalSetBusDataByOffset
 * Callers:
 *     HalpPiix4Detect
 *     HalSetBusData
 *     KdpSysWriteBusData
 * Callees:
 *     HalpGetSetCmosData
 *     HalpSetPCIData
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall HalSetBusDataByOffset(
        BUS_DATA_TYPE BusDataType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  size_t Size; // [rsp+28h] [rbp-10h]

  if ( BusDataType == Cmos )
  {
    return HalpGetSetCmosData(0LL, SlotNumber, (__int64)Buffer, Length, 1);
  }
  if ( BusDataType != PCIConfiguration )
  {
    return 0;
  }
  LODWORD(Size) = Length;
  return HalpSetPCIData(BusNumber >> 8, *(__int64 *)&BusNumber, SlotNumber, (char *)Buffer, Offset, Size);
}
