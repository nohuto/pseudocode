/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB090
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B9020 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpHashtableCreateEx @ 0x1C00BB200 (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C00BB23C (WfpCreateFastRWLock.c)
 *     WfpAleGetPartitionCount @ 0x1C00BB5C4 (WfpAleGetPartitionCount.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x1C015AD54 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  unsigned int v0; // ebx
  int PartitionCount; // ebp
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // edi
  __int64 FastRWLock; // rsi
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  int v8; // r8d
  _QWORD *v9; // rcx
  unsigned __int64 v11; // rdi
  __int64 v12; // rbp
  struct _NDIS_RW_LOCK_EX *v13; // rcx

  v0 = 0;
  PartitionCount = WfpAleGetPartitionCount();
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 0x40 )
    MaximumProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v3, MaximumProcessorCount);
  if ( ((MaximumProcessorCount - 1) & MaximumProcessorCount) != 0 )
    LOBYTE(v3) = v3 + 1;
  v4 = 1 << v3;
  FastRWLock = WfpPoolAllocNonPaged(
                 ((unsigned __int64)(unsigned int)((1 << v3) - 1) << 7) + 192,
                 0x4F656C41u,
                 &pRemoteEndpointTable);
  if ( !FastRWLock )
  {
    *(_DWORD *)pRemoteEndpointTable = PartitionCount;
    *(_DWORD *)(pRemoteEndpointTable + 4) = v4;
    *(_DWORD *)(pRemoteEndpointTable + 8) = PartitionCount - 1;
    v6 = pRemoteEndpointTable;
    if ( !*(_DWORD *)(pRemoteEndpointTable + 4) )
      return FastRWLock;
    while ( 1 )
    {
      v7 = (unsigned __int64)v0 << 7;
      FastRWLock = WfpCreateFastRWLock(v7 + v6 + 64);
      if ( FastRWLock )
        break;
      FastRWLock = WfpHashtableCreateEx(6u);
      if ( FastRWLock )
        break;
      v9 = (_QWORD *)(v7 + pRemoteEndpointTable + 112);
      v9[1] = v9;
      *v9 = v9;
      *(_QWORD *)(v7 + pRemoteEndpointTable + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *(_DWORD *)(pRemoteEndpointTable + 12) = 0;
      if ( (byte_1C0219089 & 0x40) != 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *(_DWORD *)(v7 + pRemoteEndpointTable + 92),
          (unsigned int)&PARTITION_ADD,
          v8,
          *(_DWORD *)pRemoteEndpointTable,
          *(_DWORD *)(pRemoteEndpointTable + 8),
          v0,
          *(_DWORD *)(v7 + pRemoteEndpointTable + 92));
      v6 = pRemoteEndpointTable;
      if ( ++v0 >= *(_DWORD *)(pRemoteEndpointTable + 4) )
        return FastRWLock;
    }
  }
  if ( pRemoteEndpointTable )
  {
    if ( v0 )
    {
      v11 = (unsigned __int64)v0 << 7;
      do
      {
        v12 = pRemoteEndpointTable;
        v11 -= 128LL;
        --v0;
        v13 = *(struct _NDIS_RW_LOCK_EX **)(v11 + pRemoteEndpointTable + 64);
        if ( v13 )
        {
          NdisFreeRWLock(v13);
          *(_QWORD *)(v11 + v12 + 64) = 0LL;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v11 + pRemoteEndpointTable + 72));
      }
      while ( v0 );
    }
    WfpPoolFree((void **)&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  WfpReportError(FastRWLock, (int)"WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
