/*
 * XREFs of TcpStartPartitionModule
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     RngInitializeRngPool
 *     TcpCleanupPartitionModule
 *     TcpCurrentPartitionCount
 *     TcpPartitionsToAllocate
 *     TcpQueryMicrosecondCount
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // ebx
  __int64 v1; // r12
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r15
  __int64 v8; // r8
  unsigned __int64 v9; // r14
  __int64 v10; // rsi
  char *v11; // rax
  char *Pool2; // rax
  char *v13; // rdi
  char *v14; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v15; // r13
  PVOID v16; // rax
  char *v17; // rbx
  __int64 v18; // rbx
  char *v19; // rax
  __int64 v20; // rbx
  void *v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-10h]
  __int64 v24; // [rsp+20h] [rbp-10h]
  __int64 v25; // [rsp+20h] [rbp-10h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+70h] [rbp+40h] BYREF
  __int64 v27; // [rsp+78h] [rbp+48h]

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  v1 = (unsigned __int16)TcpPartitionsToAllocate();
  PartitionCount = TcpCurrentPartitionCount(v3, v2, v4, v5);
  PartitionTable = ExAllocatePool2(POOL_FLAG_NON_PAGED, 192 * v1, 'tPcT');
  if ( PartitionTable )
  {
    v7 = 0LL;
    v9 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
    if ( !(_DWORD)v1 )
    {
      goto LABEL_17;
    }
    v10 = 0LL;
    while ( 1 )
    {
      v11 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v10 + 148) = 0;
      *(_DWORD *)&v11[v10 + 152] = 0;
      *(_DWORD *)&v11[v10 + 160] = 0;
      *(_DWORD *)&v11[v10 + 144] = 2048;
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1C0uLL, 'THcT');
      v13 = Pool2;
      if ( !Pool2 )
      {
        break;
      }
      v14 = (char *)PartitionTable;
      v15 = (_RTL_DYNAMIC_HASH_TABLE *)(Pool2 + 64);
      *(_QWORD *)((char *)PartitionTable + v10) = Pool2;
      *(_QWORD *)&v14[v10 + 8] = Pool2 + 64;
      v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18C0uLL, 'tpcT');
      v17 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v10 + 64) = v16;
      if ( !v16 )
      {
        v22 = v13;
        goto LABEL_24;
      }
      v18 = *(_QWORD *)&v17[v10];
      KeInitializeSpinLock((PKSPIN_LOCK)v18);
      v19 = (char *)PartitionTable;
      *(_DWORD *)(v18 + 8) = 0;
      LODWORD(v23) = v9;
      v20 = *(_QWORD *)&v19[v10 + 64];
      RtlInitializeTimerWheel(v20, 64LL, 6LL, 1LL, v23);
      LODWORD(v24) = v9;
      RtlInitializeTimerWheel(v20 + 1592, 128LL, 1LL, 1LL, v24);
      LODWORD(v25) = v9;
      RtlInitializeTimerWheel(v20 + 4720, 64LL, 1LL, 1LL, v25);
      HashTable = v15;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        goto LABEL_22;
      }
      HashTable = v15 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        goto LABEL_22;
      }
      HashTable = v15 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        goto LABEL_22;
      }
      HashTable = v15 + 1;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (v27 = 192 * v7,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + 192 * v7 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v10 + 16) = v13 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v13 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !RngInitializeRngPool((__int64)PartitionTable + v27 + 80, 0x1000u, 0x4E526354u) )
      {
LABEL_22:
        ExFreePoolWithTag(v13, 0);
        v22 = (void *)v20;
LABEL_24:
        ExFreePoolWithTag(v22, 0);
        break;
      }
      v7 = (unsigned int)(v7 + 1);
      v10 += 192LL;
      if ( (unsigned int)v7 >= (unsigned int)v1 )
      {
        goto LABEL_17;
      }
    }
    if ( (unsigned int)v7 >= (unsigned int)v1 )
    {
LABEL_17:
      TcpStartedModules |= 0x200000uLL;
      if ( (unk_1C0222703 & 0x10) != 0 )
      {
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v8, L"PartitionModule");
      }
      return 0LL;
    }
    TcpCleanupPartitionModule(v7);
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v6,
      L"connection partitions (TCP)");
  }
  return 3221225495LL;
}
