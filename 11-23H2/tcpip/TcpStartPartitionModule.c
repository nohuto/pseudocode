/*
 * XREFs of TcpStartPartitionModule @ 0x1C00C6360
 * Callers:
 *     <none>
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     RngInitializeRngPool @ 0x1C00C6764 (RngInitializeRngPool.c)
 *     TcpCurrentPartitionCount @ 0x1C00C8D54 (TcpCurrentPartitionCount.c)
 *     TcpPartitionsToAllocate @ 0x1C00C8D90 (TcpPartitionsToAllocate.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCleanupPartitionModule @ 0x1C014D9B4 (TcpCleanupPartitionModule.c)
 */

__int64 TcpStartPartitionModule()
{
  unsigned int LockArray_high; // ebx
  __int64 v1; // r12
  __int64 v2; // r8
  __int64 v3; // r15
  __int64 v4; // r8
  unsigned __int64 v5; // r14
  __int64 v6; // rsi
  char *v7; // rax
  __int64 Pool2; // rax
  __int64 v9; // rdi
  char *v10; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v11; // r13
  __int64 v12; // rax
  char *v13; // rbx
  __int64 v14; // rbx
  char *v15; // rax
  char *v16; // rbx
  void *v18; // rcx
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+70h] [rbp+40h] BYREF
  __int64 v20; // [rsp+78h] [rbp+48h]

  HashTable = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  KeInitializeSpinLock(&SynAttackLock);
  _InterlockedExchange(&SynAttackInProgress, 0);
  _InterlockedExchange(&SynDropRateNextExpirationTick, 0);
  KeInitializeSemaphore(&TcpRepartitionSemaphore, 1, 1);
  v1 = (unsigned __int16)TcpPartitionsToAllocate();
  PartitionCount = TcpCurrentPartitionCount();
  PartitionTable = (PVOID)ExAllocatePool2(64LL, 192 * v1, 1951425364LL);
  if ( PartitionTable )
  {
    v3 = 0LL;
    v5 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    if ( !(_DWORD)v1 )
      goto LABEL_17;
    v6 = 0LL;
    while ( 1 )
    {
      v7 = (char *)PartitionTable;
      *(_DWORD *)((char *)PartitionTable + v6 + 148) = 0;
      *(_DWORD *)&v7[v6 + 152] = 0;
      *(_DWORD *)&v7[v6 + 160] = 0;
      *(_DWORD *)&v7[v6 + 144] = 2048;
      Pool2 = ExAllocatePool2(64LL, 448LL, 1414030164LL);
      v9 = Pool2;
      if ( !Pool2 )
        break;
      v10 = (char *)PartitionTable;
      v11 = (_RTL_DYNAMIC_HASH_TABLE *)(Pool2 + 64);
      *(_QWORD *)((char *)PartitionTable + v6) = Pool2;
      *(_QWORD *)&v10[v6 + 8] = Pool2 + 64;
      v12 = ExAllocatePool2(64LL, 6336LL, 1953522516LL);
      v13 = (char *)PartitionTable;
      *(_QWORD *)((char *)PartitionTable + v6 + 64) = v12;
      if ( !v12 )
      {
        v18 = (void *)v9;
        goto LABEL_24;
      }
      v14 = *(_QWORD *)&v13[v6];
      KeInitializeSpinLock((PKSPIN_LOCK)v14);
      v15 = (char *)PartitionTable;
      *(_DWORD *)(v14 + 8) = 0;
      v16 = *(char **)&v15[v6 + 64];
      RtlInitializeTimerWheel(v16, 64LL, 6LL, 1LL, v5);
      RtlInitializeTimerWheel(v16 + 1592, 128LL, 1LL, 1LL, v5);
      RtlInitializeTimerWheel(v16 + 4720, 64LL, 1LL, 1LL, v5);
      HashTable = v11;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_22;
      HashTable = v11 + 3;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_22;
      HashTable = v11 + 2;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
        goto LABEL_22;
      HashTable = v11 + 1;
      if ( !RtlCreateHashTable(&HashTable, 6u, 0)
        || (v20 = 192 * v3,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)PartitionTable + 192 * v3 + 24),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (*(_QWORD *)((char *)PartitionTable + v6 + 16) = v9 + 256,
            HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v9 + 256),
            !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v9 + 376), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v9 + 336), !RtlCreateHashTable(&HashTable, 6u, 0))
        || (HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v9 + 296), !RtlCreateHashTable(&HashTable, 6u, 0))
        || !(unsigned __int8)RngInitializeRngPool((char *)PartitionTable + v20 + 80, 4096LL, 1314022228LL) )
      {
LABEL_22:
        ExFreePoolWithTag((PVOID)v9, 0);
        v18 = v16;
LABEL_24:
        ExFreePoolWithTag(v18, 0);
        break;
      }
      v3 = (unsigned int)(v3 + 1);
      v6 += 192LL;
      if ( (unsigned int)v3 >= (unsigned int)v1 )
        goto LABEL_17;
    }
    if ( (unsigned int)v3 >= (unsigned int)v1 )
    {
LABEL_17:
      TcpStartedModules |= 0x200000uLL;
      if ( (byte_1C0222703 & 0x10) != 0 )
        McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MODULE_STARTED, v4, L"PartitionModule");
      return 0LL;
    }
    TcpCleanupPartitionModule((unsigned int)v3);
  }
  if ( byte_1C0222703 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v2,
      L"connection partitions (TCP)");
  return 3221225495LL;
}
