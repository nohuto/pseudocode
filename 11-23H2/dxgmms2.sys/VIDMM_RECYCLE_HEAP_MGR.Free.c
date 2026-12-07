/*
 * XREFs of ?Free@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GVIDMM_RECYCLE_BLOCK@@QEAAPEAXI@Z
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Decommit@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?IntegrateMultirangeIntoTrees@VIDMM_RECYCLE_HEAP@@QEAAXPEAVVIDMM_RECYCLE_MULTIRANGE@@@Z
 *     ?NotifyMultirangeEvent@VIDMM_RECYCLE_BLOCK@@QEAAXW4RangeOp@1@PEAX@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::Free(VIDMM_RECYCLE_HEAP_MGR *this, struct _VIDMM_LOCAL_ALLOC *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdi
  __int64 v7; // rdx
  VIDMM_RECYCLE_RANGE *i; // rbx
  __int64 v9; // rbx
  void *v10; // rcx
  VIDMM_RECYCLE_BLOCK *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  DXGFASTMUTEX *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  DXGFASTMUTEX *v18; // [rsp+50h] [rbp-18h]
  char v19; // [rsp+58h] [rbp-10h]

  v18 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328);
  v19 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry1(1LL, 592LL);
    DxgkLogInternalTriageEvent(v4, 262146LL, v5, (__int64)L"m_pMutex != NULL", 592LL, 0LL, 0LL, 0LL);
  }
  DXGFASTMUTEX::Acquire(v18);
  v6 = *((_QWORD *)a2 + 3);
  v7 = *((_QWORD *)this + 1);
  v19 = 1;
  *(_QWORD *)(v7 + 136) += *(_QWORD *)(v6 + 32) - *(_QWORD *)(v6 + 40);
  for ( i = *(VIDMM_RECYCLE_RANGE **)(v6 + 64); ; i = VIDMM_RECYCLE_RANGE::GetNextRange(i) )
  {
    VIDMM_RECYCLE_RANGE::Decommit(i);
    if ( i == *(VIDMM_RECYCLE_RANGE **)(v6 + 72) )
    {
      break;
    }
  }
  VIDMM_RECYCLE_HEAP::IntegrateMultirangeIntoTrees(
    *(VIDMM_RECYCLE_HEAP **)(*(_QWORD *)(v6 + 80) + 32LL),
    (struct VIDMM_RECYCLE_MULTIRANGE *)v6);
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 80) + 32LL) + 8LL);
  v10 = *(void **)(v6 + 96);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
    *(_QWORD *)(v6 + 96) = 0LL;
  }
  VIDMM_RECYCLE_BLOCK::NotifyMultirangeEvent(*(_QWORD *)(v6 + 80), 1, v6);
  v11 = *(VIDMM_RECYCLE_BLOCK **)(v6 + 80);
  v12 = *((_QWORD *)v11 + 1) - 1LL;
  *((_QWORD *)v11 + 1) = v12;
  if ( !*(_QWORD *)v11 && !v12 )
  {
    VIDMM_RECYCLE_BLOCK::`scalar deleting destructor'(v11);
  }
  *(_BYTE *)(v6 + 232) = 1;
  *(_QWORD *)(v6 + 224) = 0LL;
  v13 = *(unsigned int *)(v9 + 1620);
  if ( (unsigned int)v13 >= 4 )
  {
    ExFreeToLookasideListEx(*(PLOOKASIDE_LIST_EX *)(v9 + 1320), (PVOID)v6);
  }
  else
  {
    *(_QWORD *)(v9 + 8 * v13 + 1656) = v6;
    ++*(_DWORD *)(v9 + 1620);
  }
  --*(_DWORD *)(v9 + 1688);
  if ( v19 )
  {
    v14 = v18;
    v19 = 0;
    if ( *((struct _KTHREAD **)v18 + 3) != KeGetCurrentThread() )
    {
      WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v18, 0LL, 0LL);
    }
    if ( *((int *)v14 + 8) <= 0 )
    {
      WdLogSingleEntry1(1LL, 535LL);
      DxgkLogInternalTriageEvent(v15, 262146LL, v16, (__int64)L"m_OwnerAcquireCount > 0", 535LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v14 + 8))-- == 1 )
    {
      *((_QWORD *)v14 + 3) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)v14 + 1, 0);
    }
    KeLeaveCriticalRegion();
  }
  if ( (__int64)VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedDecommit >= (__int64)((unsigned __int64)(unsigned int)dword_1C00764A0 << 20)
    || VIDMM_RECYCLE_HEAP_MGR::_GlobalOutstandingDebouncedUnlock >= (__int64)((unsigned __int64)(unsigned int)dword_1C00764A4 << 20) )
  {
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(1);
  }
}
