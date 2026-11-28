/*
 * XREFs of WfpAlePartitionProcessorAddHandler @ 0x1C015B160
 * Callers:
 *     InetStackProcessorAddHandler @ 0x1C01290D8 (InetStackProcessorAddHandler.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     WfpAleGetPartitionCount @ 0x1C00BB5C4 (WfpAleGetPartitionCount.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0xxxx_EtwWriteTransfer @ 0x1C015AD54 (McTemplateK0xxxx_EtwWriteTransfer.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C015B4A0 (WfpRepartitionRemoteEndPointbHashTable.c)
 */

__int64 __fastcall WfpAlePartitionProcessorAddHandler(__int64 a1, int a2)
{
  unsigned int v2; // r14d
  unsigned int PartitionCount; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // r15
  struct _LOCK_STATE_EX *v9; // rbp
  unsigned int v10; // edi
  unsigned __int64 v11; // rdi
  struct _LOCK_STATE_EX *v12; // rsi
  struct _LOCK_STATE_EX v14; // [rsp+40h] [rbp-E8h] BYREF
  char v15; // [rsp+43h] [rbp-E5h] BYREF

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
        v8 = (unsigned int)v5;
        v9 = (struct _LOCK_STATE_EX *)&v15;
        do
        {
          WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v7 + pRemoteEndpointTable + 64), v9++);
          v7 += 128LL;
          --v8;
        }
        while ( v8 );
      }
      if ( (byte_1C0219089 & 0x40) != 0 )
        McTemplateK0xxxx_EtwWriteTransfer(
          *(unsigned int *)(pRemoteEndpointTable + 8),
          &PARTITION_HOT_ADD,
          v6,
          *(unsigned int *)pRemoteEndpointTable,
          *(unsigned int *)(pRemoteEndpointTable + 8),
          v4,
          (unsigned int)v5);
      *(_DWORD *)pRemoteEndpointTable = v4;
      v10 = 0;
      for ( *(_DWORD *)(pRemoteEndpointTable + 8) = v5; v10 < v2; ++v10 )
        WfpRepartitionRemoteEndPointbHashTable(v10);
      if ( (_DWORD)v5 )
      {
        v11 = (unsigned __int64)(unsigned int)v5 << 7;
        v12 = (struct _LOCK_STATE_EX *)((char *)&v14 + 2 * v5 + (unsigned int)v5);
        do
        {
          WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v11 + pRemoteEndpointTable + 64), v12--);
          v11 -= 128LL;
          LODWORD(v5) = v5 - 1;
        }
        while ( (_DWORD)v5 );
      }
      WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(pRemoteEndpointTable + 64), &v14);
    }
    KeReleaseSemaphore(&WfpRepartitionSemaphore, 0, 1, 0);
  }
  return 0LL;
}
