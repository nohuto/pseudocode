/*
 * XREFs of WfpAleInitializeEndpointHandleTable @ 0x1C00BAF84
 * Callers:
 *     WfpAleInitialize @ 0x1C00B6A04 (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpHashtableCreateEx @ 0x1C00BB200 (WfpHashtableCreateEx.c)
 *     RtlInitializeScalableMrswLock @ 0x1C00BB29C (RtlInitializeScalableMrswLock.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeEndpointHandleTable()
{
  __int64 v0; // rdi
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // r14d
  unsigned int v3; // ebp
  __int64 v4; // rsi
  __int64 i; // r15
  __int64 v6; // rcx
  __int64 v8; // rbx

  v0 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0x40 )
    ActiveProcessorCount = 64;
  _BitScanReverse(&v2, ActiveProcessorCount);
  if ( ((ActiveProcessorCount - 1) & ActiveProcessorCount) != 0 )
    ++v2;
  v3 = 1 << v2;
  v4 = WfpPoolAllocNonPaged(384LL * (unsigned int)((1 << v2) - 1) + 448, 0x74686541u, &endpointHandleTable);
  if ( !v4 )
  {
    *(_DWORD *)endpointHandleTable = v3;
    if ( !v3 )
      return v4;
    for ( i = 0LL; ; i += 384LL )
    {
      RtlInitializeScalableMrswLock(384 * v0 + endpointHandleTable + 64);
      v4 = WfpHashtableCreateEx(v2);
      if ( v4 )
        break;
      v6 = (unsigned int)v0 + v3;
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)(i + endpointHandleTable + 424) = v6;
      if ( (unsigned int)v0 >= v3 )
        return v4;
    }
  }
  if ( endpointHandleTable )
  {
    if ( (_DWORD)v0 )
    {
      v8 = 384 * v0;
      do
      {
        v8 -= 384LL;
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v8 + endpointHandleTable + 384));
        LODWORD(v0) = v0 - 1;
      }
      while ( (_DWORD)v0 );
    }
    WfpPoolFree((void **)&endpointHandleTable);
  }
  WfpReportError(v4, (int)"WfpAleInitializeEndpointHandleTable");
  return v4;
}
