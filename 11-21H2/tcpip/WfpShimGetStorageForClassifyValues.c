/*
 * XREFs of WfpShimGetStorageForClassifyValues @ 0x1C0063F08
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0063324 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C01523B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015353C (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0153D10 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00C39B4 (WfpRaiseIrqlToDispatchLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

char __fastcall WfpShimGetStorageForClassifyValues(PSLIST_ENTRY *a1, PSLIST_ENTRY *a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  _SLIST_ENTRY *v12; // rbp
  unsigned __int64 ListIndex; // rbx
  KIRQL v14; // bl
  _DWORD *v15; // rdx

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
      ListIndex = PplpRetrieveListIndex((__int64)gIncomingValuesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v12);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v12, ListIndex);
      }
    }
    *a1 = 0LL;
    v9 = 0;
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
      return 0;
    }
  }
  else
  {
    *a1 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v4 + 3);
    *a2 = (PSLIST_ENTRY)v10[9 * v4 + 2];
    LOBYTE(v10[9 * v4 + 4]) = 1;
  }
  return v9;
}
