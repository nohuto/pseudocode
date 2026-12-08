/*
 * XREFs of RaidAdapterAcquireCryptoKeyResources
 * Callers:
 *     RaUnitStartIo
 * Callees:
 *     RaidAdapterGetCryptoKeyIndex
 *     RaidAllocatePool
 */

__int64 __fastcall RaidAdapterAcquireCryptoKeyResources(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int AdapterCryptoEngineExtension; // ebx
  __int64 v6; // r15
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int CryptoKeyIndex; // eax
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int i; // ebp
  _IO_WORKITEM *WorkItem; // r13
  _QWORD *Pool; // rax
  void *v15; // r12
  unsigned __int64 v16; // rbx
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // r9
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // ecx
  bool v23; // zf
  unsigned __int64 v24; // r8
  __int64 v25; // rdx
  int v26; // ecx
  __int64 *v28; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 784);
  v28 = 0LL;
  *(_OWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  AdapterCryptoEngineExtension = IoGetAdapterCryptoEngineExtension(*(_QWORD *)(a2 + 160), (__int64)&v28);
  if ( (AdapterCryptoEngineExtension & 0x80000000) != 0 )
  {
    return 0;
  }
  if ( !v28 )
  {
    return 0;
  }
  v6 = v28[1];
  if ( !v6 )
  {
    return 0;
  }
  if ( *(_DWORD *)v6 == 1
    && *(_DWORD *)(v6 + 4) >= 0x48u
    && (v7 = *(_QWORD *)(a1 + 5544), v8 = *(unsigned int *)(v6 + 8), (unsigned int)v8 < *(unsigned __int16 *)(v7 + 10))
    && *(_DWORD *)(v6 + 12) == *(_DWORD *)(v7 + 20 * v8 + 24) )
  {
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
    CryptoKeyIndex = RaidAdapterGetCryptoKeyIndex(a1, (const void *)(v6 + 24), 0);
    if ( CryptoKeyIndex != *(_DWORD *)(a1 + 5552) )
    {
      v24 = *(_QWORD *)(a1 + 5560) + ((unsigned __int64)CryptoKeyIndex << 6);
      v25 = *v28;
      v26 = *(_DWORD *)v24;
      **(_DWORD **)(a2 + 784) = 1;
      *(_DWORD *)(*(_QWORD *)(a2 + 784) + 4LL) = 24;
      *(_DWORD *)(*(_QWORD *)(a2 + 784) + 8LL) = v26;
      *(_QWORD *)(*(_QWORD *)(a2 + 784) + 16LL) = v25;
      _InterlockedAdd((volatile signed __int32 *)(v24 + 40), 1u);
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
      return AdapterCryptoEngineExtension;
    }
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
    v10 = RaidAdapterGetCryptoKeyIndex(a1, (const void *)(v6 + 24), 1);
    v11 = *(_DWORD *)(a1 + 5552);
    if ( v10 != v11 )
    {
      v19 = *(_QWORD *)(a1 + 5560);
      v20 = (unsigned __int64)v10 << 6;
      v21 = *v28;
      v22 = *(_DWORD *)(v20 + v19);
      v23 = *(_DWORD *)(v20 + v19 + 44) == 1;
      **(_DWORD **)(a2 + 784) = 1;
      *(_DWORD *)(*(_QWORD *)(a2 + 784) + 4LL) = 24;
      *(_DWORD *)(*(_QWORD *)(a2 + 784) + 8LL) = v22;
      *(_QWORD *)(*(_QWORD *)(a2 + 784) + 16LL) = v21;
      if ( !v23 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v20 + v19 + 40), 1u);
        goto LABEL_21;
      }
      _InterlockedAdd((volatile signed __int32 *)(v20 + v19 + 40), 1u);
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v20 + v19 + 48), (PSLIST_ENTRY)(a2 + 32));
LABEL_25:
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
      return 259;
    }
    if ( *(_BYTE *)(a1 + 5556) )
    {
      goto LABEL_16;
    }
    for ( i = 0; i < v11; ++i )
    {
      if ( !*(_DWORD *)(((unsigned __int64)i << 6) + *(_QWORD *)(a1 + 5560) + 44) )
      {
        break;
      }
    }
    if ( i == v11 )
    {
LABEL_16:
      *(_BYTE *)(a1 + 5556) = 1;
      i = 0;
      if ( v11 )
      {
        do
        {
          if ( !*(_DWORD *)(((unsigned __int64)i << 6) + *(_QWORD *)(a1 + 5560) + 40) )
          {
            break;
          }
          ++i;
        }
        while ( i < *(_DWORD *)(a1 + 5552) );
      }
    }
    if ( i == *(_DWORD *)(a1 + 5552) )
    {
      AdapterCryptoEngineExtension = -1073741823;
LABEL_21:
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
      return AdapterCryptoEngineExtension;
    }
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 8));
    Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x38uLL, 0x72436152u, *(void **)(a1 + 8));
    v15 = Pool;
    if ( WorkItem && Pool )
    {
      v16 = *(_QWORD *)(a1 + 5560) + ((unsigned __int64)i << 6);
      *(_DWORD *)(v16 + 36) = *(_DWORD *)(v6 + 8);
      *(_OWORD *)(v16 + 4) = *(_OWORD *)(v6 + 24);
      *(_OWORD *)(v16 + 20) = *(_OWORD *)(v6 + 40);
      *(_DWORD *)(v16 + 44) = 1;
      *Pool = a1;
      *((_DWORD *)Pool + 2) = i;
      *((_WORD *)Pool + 8) = 1;
      *((_WORD *)Pool + 9) = 40;
      *((_DWORD *)Pool + 5) = i;
      *((_DWORD *)Pool + 6) = *(_DWORD *)(v6 + 8);
      *((_DWORD *)Pool + 7) = *(_DWORD *)(v6 + 16);
      *((_DWORD *)Pool + 8) = *(_DWORD *)(v6 + 20);
      Pool[5] = *(_QWORD *)(v6 + 56);
      Pool[6] = *(_QWORD *)(v6 + 64);
      v17 = *(_DWORD *)v16;
      v18 = *v28;
      **(_DWORD **)(a2 + 784) = 1;
      *(_DWORD *)(*(_QWORD *)(a2 + 784) + 4LL) = 24;
      *(_DWORD *)(*(_QWORD *)(a2 + 784) + 8LL) = v17;
      *(_QWORD *)(*(_QWORD *)(a2 + 784) + 16LL) = v18;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v16 + 48), (PSLIST_ENTRY)(a2 + 32));
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 40));
      IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)RaidAdapterProgramCryptoKeyRoutine, CriticalWorkQueue, v15);
      goto LABEL_25;
    }
    AdapterCryptoEngineExtension = -1073741670;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 5568));
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'rCaR');
    }
    if ( WorkItem )
    {
      IoFreeWorkItem(WorkItem);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return AdapterCryptoEngineExtension;
}
