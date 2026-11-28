/*
 * XREFs of TcpStartPartitionModule @ 0x1C00B9B70
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     RngInitializeRngPool @ 0x1C00B9F68 (RngInitializeRngPool.c)
 *     TcpCurrentPartitionCount @ 0x1C00BA3A4 (TcpCurrentPartitionCount.c)
 *     TcpPartitionsToAllocate @ 0x1C00BA3E0 (TcpPartitionsToAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCleanupPartitionModule @ 0x1C013DC08 (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // edi
  unsigned __int16 v1; // ax
  __int64 v2; // rbx
  __int64 v3; // r8
  unsigned int v4; // r15d
  __int64 v5; // r8
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  char *v8; // rax
  __int64 Pool2; // rax
  __int64 v10; // rdi
  char *v11; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v12; // r13
  __int64 v13; // rax
  char *v14; // rbx
  __int64 v15; // rbx
  char *v16; // rax
  char *v17; // rbx
  __int64 v18; // r12
  void *v20; // rcx
  unsigned int v21; // [rsp+70h] [rbp+40h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+78h] [rbp+48h] BYREF

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  v1 = TcpPartitionsToAllocate();
  v2 = v1;
  v21 = v1;
  PartitionCount = TcpCurrentPartitionCount();
  PartitionTable = (PVOID)ExAllocatePool2(64LL, 192 * v2, 1951425364LL);
  if ( PartitionTable )
  {
    v4 = 0;
    v6 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    if ( !(_DWORD)v2 )
    {
LABEL_17:
      TcpStartedModules |= 0x200000uLL;
      if ( (byte_1C0219083 & 0x10) != 0 )
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v5, L"PartitionModule");
      return 0LL;
    }
    v7 = 0LL;
    while ( 1 )
    {
      v8 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v7 + 144) = 2048LL;
      *(_DWORD *)&v8[v7 + 152] = 0;
      *(_DWORD *)&v8[v7 + 160] = 0;
      Pool2 = ExAllocatePool2(64LL, 448LL, 1414030164LL);
      v10 = Pool2;
      if ( !Pool2 )
        break;
      v11 = (char *)PartitionTable;
      v12 = (_RTL_DYNAMIC_HASH_TABLE *)(Pool2 + 64);
      *(_QWORD *)((char *)PartitionTable + v7) = Pool2;
      *(_QWORD *)&v11[v7 + 8] = Pool2 + 64;
      v13 = ExAllocatePool2(64LL, 6336LL, 1953522516LL);
      v14 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v7 + 64) = v13;
      if ( !v13 )
      {
        v20 = (void *)v10;
        goto LABEL_22;
      }
      v15 = *(_QWORD *)&v14[v7];
      KeInitializeSpinLock((PKSPIN_LOCK)v15);
      v16 = (char *)PartitionTable;
      *(_DWORD *)(v15 + 8) = 0;
      v17 = *(char **)&v16[v7 + 64];
      RtlInitializeTimerWheel(v17, 64LL, 6LL, 1LL, v6);
      RtlInitializeTimerWheel(v17 + 1592, 128LL, 1LL, 1LL, v6);
      RtlInitializeTimerWheel(v17 + 4720, 64LL, 1LL, 1LL, v6);
      HashTable = v12;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_20;
      HashTable = v12 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_20;
      HashTable = v12 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_20;
      HashTable = v12 + 1;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (v18 = 192LL * v4,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + v18 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v7 + 16) = v10 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v10 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v10 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v10 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v10 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + v18 + 80, 4096LL, 1314022228LL) )
      {
LABEL_20:
        ExFreePoolWithTag((PVOID)v10, 0);
        v20 = v17;
LABEL_22:
        ExFreePoolWithTag(v20, 0);
        break;
      }
      ++v4;
      v7 += 192LL;
      if ( v4 >= v21 )
        goto LABEL_17;
    }
    TcpCleanupPartitionModule(v4);
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"connection partitions (TCP)");
  return 3221225495LL;
}
