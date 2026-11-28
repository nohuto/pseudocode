/*
 * XREFs of WfpAlePartitionProcessorAddHandler @ 0x1C016976C
 * Callers:
 *     InetStackProcessorAddHandler @ 0x1C013CECC (InetStackProcessorAddHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpAleGetPartitionCount @ 0x1C00C1530 (WfpAleGetPartitionCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x1C0169360 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C0169AAC (WfpRepartitionRemoteEndPointbHashTable.c)
 */

__int64 __fastcall WfpAlePartitionProcessorAddHandler(__int64 a1, int a2)
{
  unsigned int v2; // r15d
  unsigned int PartitionCount; // eax
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // r8
  __int64 v7; // rbp
  __int64 v8; // r12
  struct _LOCK_STATE_EX *v9; // r14
  unsigned int v10; // ebx
  unsigned __int64 v11; // rbx
  struct _LOCK_STATE_EX *v12; // rsi
  struct _LOCK_STATE_EX v14; // [rsp+40h] [rbp-F8h] BYREF
  char v15; // [rsp+43h] [rbp-F5h] BYREF

  if ( a2 == 1 )
  {
    KeWaitForSingleObject(&WfpRepartitionSemaphore, Executive, 0, 0, 0LL);
    v2 = *(_DWORD *)pRemoteEndpointTable;
    PartitionCount = WfpAleGetPartitionCount();
    v4 = PartitionCount;
    v5 = PartitionCount - 1;
    if ( PartitionCount != v2 )
    {
      KeFlushQueuedDpcs();
      WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), &v14);
      if ( (unsigned int)v4 > 1 )
      {
        v7 = 128LL;
        v8 = v5;
        v9 = (struct _LOCK_STATE_EX *)&v15;
        do
        {
          WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v7 + pRemoteEndpointTable + 64), v9++);
          v7 += 128LL;
          --v8;
        }
        while ( v8 );
      }
      if ( (byte_1C0221749 & 0x40) != 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *(unsigned int *)(pRemoteEndpointTable + 8),
          &PARTITION_HOT_ADD,
          v6,
          *(unsigned int *)pRemoteEndpointTable,
          *(unsigned int *)(pRemoteEndpointTable + 8),
          v4,
          v5);
      *(_DWORD *)pRemoteEndpointTable = v4;
      v10 = 0;
      for ( *(_DWORD *)(pRemoteEndpointTable + 8) = v5; v10 < v2; ++v10 )
        WfpRepartitionRemoteEndPointbHashTable(v10);
      if ( v5 )
      {
        v11 = (unsigned __int64)v5 << 7;
        v12 = (struct _LOCK_STATE_EX *)((char *)&v14 + 2 * v5 + v5);
        do
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v11 + pRemoteEndpointTable + 64), v12--);
          v11 -= 128LL;
          --v5;
        }
        while ( v5 );
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), &v14);
    }
    KeReleaseSemaphore(&WfpRepartitionSemaphore, 0, 1, 0);
  }
  return 0LL;
}
