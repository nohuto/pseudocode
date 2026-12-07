/*
 * XREFs of HalGetBusDataByOffset
 * Callers:
 *     HalGetBusData
 *     HalpPiix4Detect
 *     HalpWhackICHUsbSmi
 *     KdpSysReadBusData
 * Callees:
 *     HalpGetPCIData
 *     HalpGetSetCmosData
 */

// local variable allocation has failed, the output may be wrong!
ULONG __stdcall HalGetBusDataByOffset(
        BUS_DATA_TYPE BusDataType,
        ULONG BusNumber,
        ULONG SlotNumber,
        PVOID Buffer,
        ULONG Offset,
        ULONG Length)
{
  if ( BusDataType == Cmos )
  {
    return HalpGetSetCmosData(0LL, SlotNumber, (__int64)Buffer, Length, 0);
  }
  if ( BusNumber <= HalpMaxPciBus && BusDataType == PCIConfiguration && BusNumber >= HalpMinPciBus )
  {
    return HalpGetPCIData(BusNumber >> 8, *(__int64 *)&BusNumber, SlotNumber, (char *)Buffer, Offset, Length);
  }
  return 0;
}
