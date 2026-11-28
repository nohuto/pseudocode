/*
 * XREFs of WfpAleGetAndReadLockPartition @ 0x1C0085640
 * Callers:
 *     WfpAleFindRemoteEndpoint @ 0x1C00852F0 (WfpAleFindRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C00572E8 (WfpAcquireFastReadLock.c)
 */

__int64 __fastcall WfpAleGetAndReadLockPartition(unsigned int a1, struct _LOCK_STATE_EX *a2)
{
  __int64 v2; // rdi
  int v5; // r14d
  unsigned int v6; // esi
  unsigned __int64 v7; // rbp
  bool v8; // bl
  __int64 v9; // rax
  __int64 v11; // rcx
  unsigned int v12; // ebx

  v2 = pRemoteEndpointTable;
  v5 = *(_DWORD *)(pRemoteEndpointTable + 8);
  v6 = v5 & a1;
  v7 = (unsigned __int64)(v5 & a1) << 7;
  v8 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v2 + v7 + 64), a2, 0);
  if ( !v8 && gWfpPerProContext )
  {
    v11 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v11 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v11 = 4;
  }
  v9 = pRemoteEndpointTable;
  if ( v5 != *(_DWORD *)(pRemoteEndpointTable + 8) )
  {
    do
    {
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v9 + v7 + 64), a2);
      v12 = *(_DWORD *)(pRemoteEndpointTable + 8);
      v6 = a1 & v12;
      v7 = (unsigned __int64)(a1 & v12) << 7;
      WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(v7 + pRemoteEndpointTable + 64), a2);
      v9 = pRemoteEndpointTable;
    }
    while ( v12 != *(_DWORD *)(pRemoteEndpointTable + 8) );
  }
  return v6;
}
