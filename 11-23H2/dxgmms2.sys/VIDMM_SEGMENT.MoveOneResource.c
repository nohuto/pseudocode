/*
 * XREFs of ?MoveOneResource@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?IsNonOverlappingResourceCB@VIDMM_SEGMENT@@SA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?IsTdrPending@VIDMM_GLOBAL@@QEBAEXZ
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?NotifyResidency@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     DxgkLogInternalTriageEvent
 *     VidSchiUpdateFlipQueueEntriesForMove
 *     VidSchMarkDeviceAsError
 */

__int64 __fastcall VIDMM_SEGMENT::MoveOneResource(
        VIDMM_GLOBAL **this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        bool *a3,
        void *a4)
{
  VIDMM_GLOBAL *v6; // rcx
  _QWORD *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  struct _VIDMM_GLOBAL_ALLOC *v10; // rsi
  struct _VIDMM_GLOBAL_ALLOC *v11; // r15
  _QWORD **v12; // r15
  _QWORD *v13; // r14
  __int64 v14; // rcx
  VIDMM_SEGMENT *v15; // rcx
  char IsNonOverlappingResourceCB; // si

  if ( a2 && *((_QWORD *)a2 + 23) && *((_QWORD *)a2 + 25) == *((_QWORD *)a2 + 15) )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 65, 0);
    DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
    VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v6, a2);
    v7 = (_QWORD *)((char *)a2 + 128);
    VIDMM_GLOBAL::MemoryTransfer(
      this[1],
      a2,
      *((_QWORD *)a2 + 2),
      0LL,
      *((struct VIDMM_SEGMENT **)a2 + 15),
      (union _LARGE_INTEGER *)a2 + 16,
      0LL,
      *((struct VIDMM_SEGMENT **)a2 + 15),
      (union _LARGE_INTEGER *)a2 + 24,
      0LL,
      0);
    if ( (*((_DWORD *)a2 + 17) & 0x200000) != 0 )
    {
      WdLogSingleEntry1(1LL, (__int64)a2);
      DxgkLogInternalTriageEvent(
        v8,
        0x40000LL,
        v9,
        (__int64)L"Global allocation 0x%I64p lost content during move paging.",
        (__int64)a2,
        0LL,
        0LL,
        0LL);
      v10 = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 34);
      if ( v10 != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272) )
      {
        do
        {
          v11 = v10;
          v10 = *(struct _VIDMM_GLOBAL_ALLOC **)v10;
          v12 = (_QWORD **)((char *)v11 - 16);
          v13 = *v12;
          while ( v13 != v12 )
          {
            v14 = *(v13 - 4);
            v13 = (_QWORD *)*v13;
            VidSchMarkDeviceAsError(*(_QWORD *)(v14 + 32), 0x18u, 0LL);
          }
        }
        while ( v10 != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272) );
        v7 = (_QWORD *)((char *)a2 + 128);
      }
    }
    v15 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 15);
    *v7 = *((_QWORD *)a2 + 24);
    *(_WORD *)(*((_QWORD *)a2 + 69) + 6LL) = VIDMM_SEGMENT::DriverId(v15);
    *(_QWORD *)(*((_QWORD *)a2 + 69) + 32LL) = *v7 + *(_QWORD *)(*((_QWORD *)a2 + 15) + 24LL);
    *((_QWORD *)a2 + 25) = 0LL;
    *((_QWORD *)a2 + 23) = 0LL;
    if ( VIDMM_GLOBAL::IsTdrPending(this[1]) )
    {
      ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 65, 0);
      KeLeaveCriticalRegion();
      DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
      WdLogSingleEntry0(3LL);
      return 3221226166LL;
    }
    IsNonOverlappingResourceCB = VIDMM_SEGMENT::IsNonOverlappingResourceCB((_VIDMM_GLOBAL_ALLOC_NONPAGED **)a2);
    if ( IsNonOverlappingResourceCB )
    {
      VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this[1], *((_DWORD *)a2 + 17) & 0x3F);
    }
    if ( (**((_DWORD **)a2 + 69) & 0x10000) != 0 )
    {
      VIDMM_GLOBAL::NotifyResidency((ADAPTER_RENDER **)this[1], a2, 1u);
    }
    if ( IsNonOverlappingResourceCB )
    {
      VidSchiUpdateFlipQueueEntriesForMove(*(_QWORD *)(*((_QWORD *)this[1] + 2) + 744LL), a2);
    }
    VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation((VIDMM_SEGMENT *)this, (VIDMM_SEGMENT **)a2);
    ExReleasePushLockExclusiveEx((PULONG_PTR)a2 + 65, 0);
    KeLeaveCriticalRegion();
    DXGFASTMUTEX::Release((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
  }
  return 0LL;
}
