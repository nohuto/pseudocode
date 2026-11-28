/*
 * XREFs of WfpAleUninitializeRemoteEndpointPartition @ 0x1C016A5B0
 * Callers:
 *     WfpAleInitialize @ 0x1C00C2FAC (WfpAleInitialize.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00C5698 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleUninitialize @ 0x1C0163C2C (WfpAleUninitialize.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableDestroy @ 0x1C017D23C (WfpHashtableDestroy.c)
 */

unsigned __int64 WfpAleUninitializeRemoteEndpointPartition()
{
  unsigned __int64 result; // rax
  unsigned int i; // esi
  unsigned __int64 v2; // rdi
  __int64 v3; // rbx
  struct _LOCK_STATE_EX v4; // [rsp+30h] [rbp+8h] BYREF

  *(_WORD *)&v4.OldIrql = 0;
  v4.Flags = 0;
  result = pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    for ( i = 0; i < *(_DWORD *)(pRemoteEndpointTable + 4); result = pRemoteEndpointTable )
    {
      v2 = (unsigned __int64)i << 7;
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v2 + result + 64), &v4);
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)(v2 + pRemoteEndpointTable + 72));
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v2 + pRemoteEndpointTable + 64), &v4);
      v3 = pRemoteEndpointTable;
      NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)(v2 + pRemoteEndpointTable + 64));
      *(_QWORD *)(v2 + v3 + 64) = 0LL;
      ++i;
    }
    result = WfpPoolFree((void **)&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  return result;
}
