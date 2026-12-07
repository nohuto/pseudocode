/*
 * XREFs of NdisAllocatePacketPool
 * Callers:
 *     ?ndisVerifierAllocatePacketPool@@YAXPEAHPEAPEAXII@Z
 * Callees:
 *     NdisAllocatePacketPoolEx
 */

void __stdcall NdisAllocatePacketPool(
        PNDIS_STATUS Status,
        PNDIS_HANDLE PoolHandle,
        UINT NumberOfDescriptors,
        UINT ProtocolReservedLength)
{
  PVOID v8; // [rsp+30h] [rbp-18h] BYREF
  PVOID v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  RtlGetCallersAddress(&v9, &v8);
  NdisAllocatePacketPoolEx(Status, PoolHandle, NumberOfDescriptors, 0, ProtocolReservedLength);
  if ( !*Status )
  {
    *((_QWORD *)*PoolHandle + 3) = v9;
  }
}
