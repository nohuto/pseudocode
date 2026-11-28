/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x1C00573AC
 * Callers:
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C005598C (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0057530 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C015E718 (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0161FF0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0162C58 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C01631E8 (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C01639C8 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00CEB74 (WfpRaiseIrqlToDispatchLevel.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(void **a1, _QWORD *a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  void *v12; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  KIRQL v14; // di
  _DWORD *v15; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v4 = (__int64)&retaddr;
  v9 = 1;
  if ( a3 && KeGetCurrentIrql() < 2u )
  {
    v4 = WfpRaiseIrqlToDispatchLevel();
    *a4 = v4;
    *a3 = 1;
  }
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = gPerProcessorContext;
  if ( *((_BYTE *)gPerProcessorContext + 72 * v4 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, a1) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, a2) )
        return v9;
      v12 = *a1;
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 (__int64)gIncomingValuesLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, v12);
    }
    v9 = 0;
    *a1 = 0LL;
    *a2 = 0LL;
    if ( a3 && *a3 )
    {
      v14 = *a4;
      if ( gWfpPerProContext )
      {
        v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v15 - 4) <= 1 )
          *v15 = 0;
      }
      KeLowerIrql(v14);
    }
  }
  else
  {
    *a1 = (void *)*((_QWORD *)gPerProcessorContext + 9 * v4 + 3);
    *a2 = v10[9 * v4 + 2];
    LOBYTE(v10[9 * v4 + 4]) = 1;
  }
  return v9;
}
