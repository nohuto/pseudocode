/*
 * XREFs of InetStopInspectionModule
 * Callers:
 *     InetStartInspectModule
 *     InetStopInspectModule
 * Callees:
 *     PplDestroyLookasideList
 *     PplpRetrieveListIndex
 *     WfpHistogramDelete
 *     WfpNamedPoolFree
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  void *v4; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v6; // rbx
  _LOOKASIDE_LIST_EX *v7; // rax
  _QWORD *v8; // rcx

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
        ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gIncomingValuesLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(ListIndex, v4);
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v3 + 8));
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v3));
        WfpNamedPoolFree('ppwF', (PVOID *)((char *)gPerProcessorContext + v3 + 40));
        v6 = *(void **)((char *)gPerProcessorContext + v1 + 16);
        v7 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v7, v6);
        v8 = *(_QWORD **)((char *)gPerProcessorContext + v1 + 64);
        if ( v8 )
        {
          WfpHistogramDelete(v8);
          *(_QWORD *)((char *)gPerProcessorContext + v1 + 64) = 0LL;
        }
        v3 += 72LL;
        v1 += 72LL;
        --v2;
      }
      while ( v2 );
    }
    WfpNamedPoolFree('ppwF', &gPerProcessorContext);
    KfdSetWfpPerProcContextPtr(0LL, 0LL);
  }
  if ( gRemoteEndpointLookasideList )
  {
    PplDestroyLookasideList((char *)gRemoteEndpointLookasideList, 'DEeR');
    gRemoteEndpointLookasideList = 0LL;
  }
  KfdDeregisterLayerEventNotify(2LL, (__int64)WfpAlepOnLayerChange);
  FwpsTcpIpDispatchTableClear0();
  WfpNblInfoDispatchTableClear();
  return 0LL;
}
