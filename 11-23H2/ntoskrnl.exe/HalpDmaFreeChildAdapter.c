/*
 * XREFs of HalpDmaFreeChildAdapter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     HalpDmaReturnPageToSource
 *     HalpLeaveDmaDomain
 *     HalpMmAllocCtxFree
 *     IoFreeMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     MiFreePagesFromMdl
 *     MmFreeContiguousMemory
 *     MmUnmapLockedPages
 */

void __fastcall HalpDmaFreeChildAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 SchedulerAssist)
{
  struct _MDL *v5; // rcx
  __int64 v6; // rbx
  KIRQL v7; // al
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v13; // eax
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // rbx
  void *v20; // rcx
  __int64 i; // rbx
  __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  __int64 v26; // rsi
  unsigned __int64 v27; // rbx
  void *v28; // rbx
  void *v29; // rcx
  __int64 v30; // rdx

  v5 = *(struct _MDL **)(a1 + 304);
  if ( v5 )
  {
    IoFreeMdl(v5);
    *(_QWORD *)(a1 + 304) = 0LL;
  }
  v6 = a1 + 464;
  if ( *(_QWORD *)(a1 + 464) )
  {
    v7 = KeAcquireSpinLockRaiseToDpc(&HalpDmaAdapterListLock);
    v8 = *(_QWORD **)(a1 + 472);
    v9 = v7;
    v10 = *(_QWORD *)v6;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 || *v8 != v6 )
    {
      __fastfail(3u);
    }
    *v8 = v10;
    *(_QWORD *)(v10 + 8) = v8;
    KxReleaseSpinLock((volatile signed __int64 *)&HalpDmaAdapterListLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v9 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (__int64)CurrentPrcb->SchedulerAssist;
        v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
        v14 = (v13 & *(_DWORD *)(SchedulerAssist + 20)) == 0;
        a3 = (unsigned int)v13 & *(_DWORD *)(SchedulerAssist + 20);
        *(_DWORD *)(SchedulerAssist + 20) = a3;
        if ( v14 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v9);
  }
  if ( *(_QWORD *)(a1 + 512) )
  {
    *(_BYTE *)(a1 + 524) = 0;
    HalpLeaveDmaDomain(a1);
  }
  v15 = *(_QWORD *)(a1 + 544);
  if ( v15 )
  {
    (*(void (**)(void))(HalpDmaIommuInterfaceFcnTable + 168))();
    *(_QWORD *)(a1 + 544) = 0LL;
  }
  if ( *(_BYTE *)(a1 + 440) && !*(_BYTE *)(a1 + 345) )
  {
    if ( !*(_BYTE *)(a1 + 442) )
    {
      v16 = *(_QWORD *)(a1 + 48);
      v17 = *(_QWORD *)(v16 + 16);
      if ( (*(_BYTE *)(v17 + 48) & 1) != 0 )
      {
        do
        {
          for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v16 + 8); i = (unsigned int)(i + 1) )
          {
            HalpDmaReturnPageToSource(a1, *(_QWORD *)(v16 + 16) + 72 * i, a3, SchedulerAssist);
          }
          v22 = *(_QWORD *)v16;
          HalpMmAllocCtxFree(v15, v16);
          v16 = v22;
        }
        while ( v22 );
      }
      else
      {
        HalpMmAllocCtxFree(v15, v17);
        HalpMmAllocCtxFree(v18, v16);
        v19 = *(void **)(a1 + 328);
        if ( *(_BYTE *)(a1 + 344) )
        {
          if ( v19 )
          {
            v20 = *(void **)(a1 + 336);
            if ( v20 )
            {
              MmUnmapLockedPages(v20, *(PMDL *)(a1 + 328));
            }
            MiFreePagesFromMdl((ULONG_PTR)v19, 0);
            ExFreePoolWithTag(v19, 0);
          }
        }
        else
        {
          MmFreeContiguousMemory(*(PVOID *)(a1 + 328));
        }
      }
      v23 = *(_QWORD *)(a1 + 24);
      goto LABEL_42;
    }
    v24 = *(_DWORD *)(a1 + 40);
    v25 = *(_QWORD *)(a1 + 32);
    if ( v24 )
    {
      v26 = v24;
      do
      {
        v27 = *(_QWORD *)(v25 + 8);
        HalpDmaReturnPageToSource(a1, v25, a3, SchedulerAssist);
        v25 = v27;
        --v26;
      }
      while ( v26 );
    }
    v28 = *(void **)(a1 + 328);
    if ( v28 )
    {
      v29 = *(void **)(a1 + 336);
      if ( v29 )
      {
        MmUnmapLockedPages(v29, *(PMDL *)(a1 + 328));
      }
      MiFreePagesFromMdl((ULONG_PTR)v28, 0);
      ExFreePoolWithTag(v28, 0);
    }
    v30 = *(_QWORD *)(a1 + 56);
    if ( v30 )
    {
      HalpMmAllocCtxFree(v15, *(_QWORD *)(v30 + 16));
      v23 = *(_QWORD *)(a1 + 56);
LABEL_42:
      HalpMmAllocCtxFree(v15, v23);
    }
  }
}
