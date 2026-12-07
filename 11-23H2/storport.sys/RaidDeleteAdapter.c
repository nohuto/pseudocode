/*
 * XREFs of RaidDeleteAdapter
 * Callers:
 *     RaDriverAddDevice
 *     RaidAdapterRemoveDeviceIrp
 * Callees:
 *     Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage
 *     IsUniqueTaggingEnabled
 *     PortFreeDriverParameters
 *     PortFreeRegistryBuffer
 *     RaDeleteBus
 *     RaDeleteMiniport
 *     RaDriverDeleteDevice
 *     RaFreeUniqueTagging
 *     RaidDeleteDeferredQueue
 *     RaidDeleteDma
 *     RaidDeleteResourceList
 *     StorFreeContiguousIoResources
 *     StorFreeContiguousMemory
 */

void __fastcall RaidDeleteAdapter(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v11; // rcx
  void *v12; // rcx
  KIRQL v13; // bl
  void *v14; // rcx
  _DWORD *v15; // rsi
  USHORT HighestNodeNumber; // ax
  unsigned int v17; // ebx
  unsigned int v18; // ebp
  PSLIST_ENTRY i; // rax
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  signed __int32 v27[10]; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(void **)(a1 + 5912);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'ICaR');
    *(_QWORD *)(a1 + 5912) = 0LL;
  }
  v3 = *(void **)(a1 + 5968);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'FMaR');
    *(_QWORD *)(a1 + 5968) = 0LL;
  }
  v4 = *(void **)(a1 + 6032);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 'FMaR');
    *(_QWORD *)(a1 + 6032) = 0LL;
  }
  PortFreeRegistryBuffer(a1 + 1944);
  *(_DWORD *)(a1 + 2000) = 0;
  RaidDeleteResourceList(a1 + 320);
  RaDeleteMiniport(a1 + 336, *(_BYTE *)(a1 + 4306) == 0);
  if ( *(_DWORD *)(a1 + 808) )
  {
    StorFreeContiguousMemory((_QWORD *)(a1 + 760), a1 + 792);
  }
  v5 = *(_QWORD *)(a1 + 4488);
  if ( v5 )
  {
    StorFreeContiguousIoResources(a1, v5);
    *(_QWORD *)(a1 + 4488) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 4306) )
  {
    RaidDeleteDma((__int64 *)(a1 + 760));
  }
  RaDeleteBus(a1 + 656);
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 944));
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 1328));
  v8 = *(void **)(a1 + 1936);
  *(_DWORD *)a1 = 0;
  if ( v8 )
  {
    PortFreeDriverParameters(v8);
    *(_QWORD *)(a1 + 1936) = 0LL;
  }
  v9 = *(void **)(a1 + 4312);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'RDaR');
    *(_QWORD *)(a1 + 4312) = 0LL;
  }
  if ( (unsigned int)Feature_Servicing_UniqueTagging__private_IsEnabledDeviceUsage(v9, v6, v7)
    && IsUniqueTaggingEnabled(a1) )
  {
    RaFreeUniqueTagging(v10);
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 1912));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 5944));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 5472));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 5640));
  RaDriverDeleteDevice((_QWORD *)a1);
  v11 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 296);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v11 )
  {
    ExFreeCacheAwareRundownProtection(v11);
    *(_QWORD *)(a1 + 296) = 0LL;
  }
  v12 = *(void **)(a1 + 4296);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 'rDaR');
    *(_QWORD *)(a1 + 4296) = 0LL;
  }
  if ( (*(_BYTE *)(a1 + 4596) & 1) != 0 )
  {
    v13 = KeAcquireSpinLockRaiseToDpc(&g_RaidDPCRedirectionInitLock);
    if ( _InterlockedExchangeAdd(&g_RaidPerfRedirectRefCount, 0xFFFFFFFF) == 1 )
    {
      g_RaidPerfRedirectGroupCount = 0;
      _InterlockedOr(v27, 0);
      ExFreePoolWithTag(g_RaidPerProcessorState, 'rDaR');
      ExFreePoolWithTag(g_RaidDPCRedirectionProcessors, 'rDaR');
      g_RaidPerProcessorState = 0LL;
      g_RaidDPCRedirectionProcessors = 0LL;
    }
    KeReleaseSpinLock(&g_RaidDPCRedirectionInitLock, v13);
    v14 = *(void **)(a1 + 4616);
    if ( v14 )
    {
      ExFreePoolWithTag(v14, 'rDaR');
      *(_QWORD *)(a1 + 4616) = 0LL;
    }
  }
  if ( *(int *)(a1 + 4600) > 1 && *(_QWORD *)(a1 + 4608) )
  {
    v15 = 0LL;
    HighestNodeNumber = KeQueryHighestNodeNumber();
    v17 = 0;
    v18 = HighestNodeNumber + 1;
    if ( HighestNodeNumber != -1 )
    {
      do
      {
        for ( i = ExpInterlockedFlushSList((PSLIST_HEADER)(*(_QWORD *)(a1 + 4608) + ((unsigned __int64)v17 << 6)));
              i;
              i = i->Next )
        {
          v15 = i;
          if ( !HIDWORD(i[1].Next) )
          {
            break;
          }
        }
        if ( !v15[5] )
        {
          break;
        }
        ++v17;
      }
      while ( v17 < v18 );
      ExFreePoolWithTag(v15, 'TCaR');
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 4608), 'TCaR');
    *(_QWORD *)(a1 + 4608) = 0LL;
  }
  v20 = *(void **)(a1 + 4664);
  if ( v20 )
  {
    ExFreePoolWithTag(v20, 'TEaR');
    *(_QWORD *)(a1 + 4664) = 0LL;
  }
  v21 = *(void **)(a1 + 4816);
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 'MVaR');
    *(_QWORD *)(a1 + 4816) = 0LL;
  }
  if ( !*(_DWORD *)(a1 + 168) )
  {
    ExFreePoolWithTag(*(PVOID *)(a1 + 184), 'tciD');
  }
  v22 = *(void **)(a1 + 48);
  if ( v22 )
  {
    ExFreePoolWithTag(v22, 'SDaR');
  }
  v23 = *(void **)(a1 + 5320);
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 'ECaR');
    *(_QWORD *)(a1 + 5320) = 0LL;
  }
  v24 = *(void **)(a1 + 5016);
  if ( v24 )
  {
    ExFreePoolWithTag(v24, 'TEaR');
    *(_QWORD *)(a1 + 5016) = 0LL;
  }
  *(_DWORD *)(a1 + 4864) = -1;
  v25 = *(void **)(a1 + 6008);
  *(_DWORD *)(a1 + 4868) = 0;
  *(_QWORD *)(a1 + 4872) = 0LL;
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 'CTaR');
    *(_QWORD *)(a1 + 6008) = 0LL;
  }
  v26 = *(void **)(a1 + 6016);
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 'CTaR');
    *(_QWORD *)(a1 + 6016) = 0LL;
  }
}
