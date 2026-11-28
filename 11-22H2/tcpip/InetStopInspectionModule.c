/*
 * XREFs of InetStopInspectionModule @ 0x1C015A3F0
 * Callers:
 *     InetStartInspectModule @ 0x1C00C1250 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C013D8B0 (InetStopInspectModule.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpNamedPoolFree @ 0x1C00AC858 (WfpNamedPoolFree.c)
 *     PplDestroyLookasideList @ 0x1C013DD08 (PplDestroyLookasideList.c)
 *     WfpHistogramDelete @ 0x1C017C544 (WfpHistogramDelete.c)
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  void *v4; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v6; // rbx
  struct _LOOKASIDE_LIST_EX *v7; // rax

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( gPerProcessorContext )
  {
    if ( MaximumProcessorCount )
    {
      v1 = 0LL;
      v2 = MaximumProcessorCount;
      v3 = 0LL;
      do
      {
        v4 = *(void **)((char *)gPerProcessorContext + v1 + 24);
        ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                   (__int64)gIncomingValuesLookasideList,
                                                   HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v4);
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 40));
        v6 = *(void **)((char *)gPerProcessorContext + v1 + 16);
        v7 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gMetadataLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v7, v6);
        if ( *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) )
        {
          WfpHistogramDelete();
          *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) = 0LL;
        }
        v3 += 72LL;
        v1 += 72LL;
        --v2;
      }
      while ( v2 );
    }
    WfpNamedPoolFree(0x70707746u, &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList((char *)gRemoteEndpointLookasideList, 0x44456552u);
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
