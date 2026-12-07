/*
 * XREFs of CcInitializePartitionVacbs
 * Callers:
 *     CcInitializePartition
 * Callees:
 *     CcAllocateInitializeVacbArray
 *     CcGetVacbFromFreeList
 *     CcInsertVacbArray
 *     CcSetVacbInFreeList
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     MmReserveViewInSystemCache
 */

char __fastcall CcInitializePartitionVacbs(__int64 a1)
{
  char v1; // di
  KIRQL v3; // bl
  __int64 *VacbFromFreeList; // r14
  __int64 v5; // rdx
  __int64 v6; // r8
  _DWORD *v7; // r9
  unsigned __int64 v8; // rax
  KIRQL v9; // bl
  KIRQL v10; // dl
  char *InitializeVacbArray; // rbx
  KIRQL v12; // bp
  KIRQL v14; // bl

  v1 = 1;
  while ( *(_DWORD *)(a1 + 1248) < (unsigned int)CcMinimumFreeHighPriorityVacbs )
  {
    v3 = KeAcquireQueuedSpinLock(4uLL);
    VacbFromFreeList = CcGetVacbFromFreeList(a1, 0);
    KeReleaseQueuedSpinLock(4uLL, v3);
    if ( VacbFromFreeList )
    {
      v8 = MmReserveViewInSystemCache(*(_BYTE ***)(a1 + 8), v5, v6, v7);
      *VacbFromFreeList = v8;
      if ( !v8 )
      {
        v1 = 0;
        v14 = KeAcquireQueuedSpinLock(4uLL);
        CcSetVacbInFreeList(a1, VacbFromFreeList, 0);
        KeReleaseQueuedSpinLock(4uLL, v14);
        return v1;
      }
      v9 = KeAcquireQueuedSpinLock(4uLL);
      CcSetVacbInFreeList(a1, VacbFromFreeList, 1);
      v10 = v9;
    }
    else
    {
      InitializeVacbArray = CcAllocateInitializeVacbArray();
      if ( !InitializeVacbArray )
      {
        return 0;
      }
      v12 = KeAcquireQueuedSpinLock(4uLL);
      CcInsertVacbArray(a1, InitializeVacbArray);
      if ( CcVacbArraysAllocated == 1 )
      {
        *((_DWORD *)InitializeVacbArray + 1) = 1;
      }
      v10 = v12;
    }
    KeReleaseQueuedSpinLock(4uLL, v10);
  }
  return v1;
}
