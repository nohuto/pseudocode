/*
 * XREFs of HalPutScatterGatherList
 * Callers:
 *     <none>
 * Callees:
 *     HalPutScatterGatherListV2
 *     HalPutScatterGatherListV3
 */

void __stdcall HalPutScatterGatherList(
        PADAPTER_OBJECT DmaAdapter,
        PSCATTER_GATHER_LIST ScatterGather,
        BOOLEAN WriteToDevice)
{
  __int64 v3; // r9

  if ( HIDWORD(DmaAdapter[9].DmaOperations) == 2 )
  {
    HalPutScatterGatherListV2((__int64)DmaAdapter, ScatterGather, WriteToDevice);
  }
  else
  {
    HalPutScatterGatherListV3((__int64)DmaAdapter, (__int64)ScatterGather, WriteToDevice, v3);
  }
}
