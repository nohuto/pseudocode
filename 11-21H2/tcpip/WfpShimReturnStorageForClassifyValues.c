/*
 * XREFs of WfpShimReturnStorageForClassifyValues @ 0x1C00CDE50
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0080F50 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     TlShimDirectClassify @ 0x1C014D47C (TlShimDirectClassify.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 *     NlShimFwLayerDirectClassify @ 0x1C01523B0 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectForwardDatagram @ 0x1C0152FD4 (WfpNlShimInspectForwardDatagram.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C015353C (WfpNlShimInspectvSwitchForwardDatagram.c)
 *     WfpNlShimLogShimPacketDrop @ 0x1C0153D10 (WfpNlShimLogShimPacketDrop.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall WfpShimReturnStorageForClassifyValues(_SLIST_ENTRY **a1, _SLIST_ENTRY **a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _BYTE *v7; // rsi
  __int64 v10; // rbx
  _SLIST_ENTRY *v11; // rsi
  unsigned __int64 ListIndex; // rbx
  _SLIST_ENTRY *v13; // rsi
  unsigned __int64 v14; // rbx
  KIRQL v15; // bl
  _DWORD *v16; // rdx

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = gPerProcessorContext;
  v10 = 9 * v4;
  KfdReleaseTerminatingFilters((*a2)[39].Next);
  if ( *a1 == *(_SLIST_ENTRY **)&v7[8 * v10 + 24] )
  {
    v7[8 * v10 + 32] = 0;
  }
  else
  {
    v11 = *a2;
    ListIndex = PplpRetrieveListIndex((__int64)gMetadataLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v11);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v11, ListIndex);
    }
    v13 = *a1;
    v14 = PplpRetrieveListIndex((__int64)gIncomingValuesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(v14 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v14) < *(_WORD *)(v14 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, v13);
    }
    else
    {
      ++*(_DWORD *)(v14 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(v14 + 56))(v13, v14);
    }
  }
  *a1 = 0LL;
  *a2 = 0LL;
  if ( a3 && *a3 )
  {
    v15 = *a4;
    if ( gWfpPerProContext )
    {
      v16 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( (unsigned int)(*v16 - 4) <= 1 )
        *v16 = 0;
    }
    KeLowerIrql(v15);
  }
}
