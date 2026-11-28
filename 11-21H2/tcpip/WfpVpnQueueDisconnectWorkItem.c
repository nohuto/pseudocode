/*
 * XREFs of WfpVpnQueueDisconnectWorkItem @ 0x1C0160E14
 * Callers:
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x1C0160300 (WfpVpnDisconnectDebounceDpcHandler.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0003464 (RoReferenceEx.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 */

__int64 WfpVpnQueueDisconnectWorkItem()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // r8
  _DWORD *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  v0 = WfpPoolAllocNonPaged(16LL, 0x6E707641u, (__int64 *)&v4);
  v1 = v0;
  if ( v0 )
  {
    WfpReportError(v0, (int)"WfpVpnQueueDisconnectWorkItem");
  }
  else
  {
    v4[2] = 2;
    if ( RoReferenceEx(&workItemRef) )
      NetioInsertWorkQueue(&appTriggerWorkQueue, v2);
    else
      WfpPoolFree((void **)&v4);
  }
  return v1;
}
