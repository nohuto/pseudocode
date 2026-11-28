/*
 * XREFs of InetStopInspectionModule @ 0x1C014802C
 * Callers:
 *     InetStartInspectModule @ 0x1C00B5B90 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C0129DA0 (InetStopInspectModule.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     PplDestroyLookasideList @ 0x1C012A2C8 (PplDestroyLookasideList.c)
 *     WfpHistogramDelete @ 0x1C016ED1C (WfpHistogramDelete.c)
 */

__int64 InetStopInspectionModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // rdi
  __int64 v2; // rbp
  __int64 v3; // rsi
  _SLIST_ENTRY *v4; // r14
  unsigned __int64 ListIndex; // rbx
  _SLIST_ENTRY *v6; // r14
  unsigned __int64 v7; // rbx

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
        v4 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v1 + 24);
        ListIndex = PplpRetrieveListIndex((__int64)gIncomingValuesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(ListIndex + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v4);
        }
        else
        {
          ++*(_DWORD *)(ListIndex + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v4, ListIndex);
        }
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 8));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3));
        WfpNamedPoolFree(0x70707746u, (PVOID *)((char *)gPerProcessorContext + v3 + 40));
        v6 = *(_SLIST_ENTRY **)((char *)gPerProcessorContext + v1 + 16);
        v7 = PplpRetrieveListIndex((__int64)gMetadataLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
        ++*(_DWORD *)(v7 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, v6);
        }
        else
        {
          ++*(_DWORD *)(v7 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(v7 + 56))(v6, v7);
        }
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
