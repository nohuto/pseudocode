/*
 * XREFs of ??1VIDMM_DEVICE@@QEAA@XZ
 * Callers:
 *     ??_GVIDMM_DEVICE@@QEAAPEAXI@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ??3@YAXPEAX@Z
 *     ??_EVIDMM_DEVICE_PAGING_QUEUE@@QEAAPEAXI@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CloseAdapter@VIDMM_PROCESS@@QEAAXPEAVVIDMM_GLOBAL@@@Z
 *     ?DestroyState@VIDMM_DEVICE_PAGING_QUEUE@@QEAAXXZ
 *     ?Flush@VIDMM_PAGING_QUEUE@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?RemoveFromPenaltyBoxByListEntry@VIDMM_GLOBAL@@QEAAXPEAU_LIST_ENTRY@@@Z
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_DEVICE::~VIDMM_DEVICE(VIDMM_DEVICE *this)
{
  unsigned int i; // ebx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rax
  VIDMM_GLOBAL *v7; // rcx
  _QWORD *v8; // rcx
  _QWORD *j; // rax
  __int64 v10; // rbx
  __int64 v11; // rdi
  unsigned __int64 *v12; // rcx
  VIDMM_DEVICE *v13; // rbx
  VIDMM_DEVICE **v14; // rdx
  VIDMM_DEVICE **v15; // rax
  char *v16; // rcx
  unsigned int k; // edi
  __int64 v18; // rbx
  char *v19; // rax
  unsigned int m; // ebx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rax
  VIDMM_DEVICE_PAGING_QUEUE *v25; // rcx
  VIDMM_DEVICE_PAGING_QUEUE *v26; // rcx
  VIDMM_DEVICE_PAGING_QUEUE *v27; // rcx
  __int64 v28; // rbx
  char v29[8]; // [rsp+30h] [rbp-48h] BYREF
  PULONG_PTR PushLock; // [rsp+38h] [rbp-40h]
  int v31; // [rsp+40h] [rbp-38h]
  char v32[8]; // [rsp+48h] [rbp-30h] BYREF
  PULONG_PTR v33; // [rsp+50h] [rbp-28h]
  int v34; // [rsp+58h] [rbp-20h]

  for ( i = 0; i < *((_DWORD *)this + 17); ++i )
  {
    v3 = *((_QWORD *)this + 10);
    if ( v3 )
    {
      VIDMM_PAGING_QUEUE::Flush((VIDMM_PAGING_QUEUE *)(v3 + 176LL * i));
    }
    v4 = *((_QWORD *)this + 11);
    v5 = 176LL * i;
    if ( v4 )
    {
      VIDMM_PAGING_QUEUE::Flush((VIDMM_PAGING_QUEUE *)(v5 + v4));
    }
    v6 = *((_QWORD *)this + 12);
    if ( v6 )
    {
      VIDMM_PAGING_QUEUE::Flush((VIDMM_PAGING_QUEUE *)(v6 + v5));
    }
  }
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v29, (struct _KTHREAD **)(*(_QWORD *)this + 44512LL), 0);
  DXGPUSHLOCK::AcquireExclusive(PushLock);
  v31 = 2;
  if ( *((_QWORD *)this + 24) )
  {
    VIDMM_GLOBAL::RemoveFromPenaltyBoxByListEntry(v7, (struct _LIST_ENTRY *)this + 12);
  }
  v8 = (_QWORD *)(*(_QWORD *)this + 44560LL);
  for ( j = (_QWORD *)*v8; j != v8; j = (_QWORD *)*j )
  {
    if ( this == (VIDMM_DEVICE *)j[7] )
    {
      j[7] = 0LL;
    }
  }
  KeSetEvent(*(PRKEVENT *)(**(_QWORD **)this + 176LL), 0, 0);
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v29);
  v10 = **(_QWORD **)this;
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v10 + 8) )
  {
    v11 = v10 + 144;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v10 + 144), 0);
    *(_QWORD *)(v10 + 152) = KeGetCurrentThread();
    v12 = (unsigned __int64 *)(v10 + 144);
    v13 = *(VIDMM_DEVICE **)(v10 + 16);
    *(_QWORD *)(v11 + 8) = 0LL;
    ExReleasePushLockExclusiveEx(v12, 0);
    KeLeaveCriticalRegion();
    if ( this == v13 )
    {
      v28 = **(_QWORD **)this;
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v28 + 56), 0);
      *(_QWORD *)(v28 + 64) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)(v28 + 56), 0);
      KeLeaveCriticalRegion();
    }
  }
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v32, (struct _KTHREAD **)(*(_QWORD *)this + 44512LL), 0);
  DXGPUSHLOCK::AcquireExclusive(v33);
  v34 = 2;
  v14 = (VIDMM_DEVICE **)*((_QWORD *)this + 26);
  if ( v14[1] != (VIDMM_DEVICE *)((char *)this + 208)
    || (v15 = (VIDMM_DEVICE **)*((_QWORD *)this + 27), *v15 != (VIDMM_DEVICE *)((char *)this + 208)) )
  {
    __fastfail(3u);
  }
  *v15 = (VIDMM_DEVICE *)v14;
  v14[1] = (VIDMM_DEVICE *)v15;
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v32);
  v16 = (char *)*((_QWORD *)this + 5);
  if ( v16 )
  {
    for ( k = 0; k < *((_DWORD *)this + 16); ++k )
    {
      v18 = 56LL * k;
      v19 = &v16[v18 + 32];
      if ( *(char **)v19 != v19 && (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)v19 - 56LL) + 68LL) & 0x10000000) != 0 )
      {
        WdLogSingleEntry5(0LL, 275LL, 43LL, *((_QWORD *)this + 3), *(_QWORD *)(*(_QWORD *)this + 24LL), 0LL);
      }
      if ( *(_QWORD *)(v18 + *((_QWORD *)this + 5) + 32LL) != v18 + *((_QWORD *)this + 5) + 32LL && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
      if ( *(_DWORD *)(v18 + *((_QWORD *)this + 5)) && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
      if ( *(_QWORD *)(*((_QWORD *)this + 5) + v18 + 8) && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
      if ( *(_QWORD *)(*((_QWORD *)this + 5) + v18 + 16) && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
      }
      v16 = (char *)*((_QWORD *)this + 5);
      if ( *(_QWORD *)&v16[v18 + 24] && g_IsInternalRelease )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
        v16 = (char *)*((_QWORD *)this + 5);
      }
    }
    operator delete(v16);
  }
  for ( m = 0; m < *((_DWORD *)this + 17); ++m )
  {
    v21 = *((_QWORD *)this + 10);
    if ( v21 )
    {
      VIDMM_DEVICE_PAGING_QUEUE::DestroyState((VIDMM_DEVICE_PAGING_QUEUE *)(v21 + 176LL * m));
    }
    v22 = *((_QWORD *)this + 11);
    v23 = 176LL * m;
    if ( v22 )
    {
      VIDMM_DEVICE_PAGING_QUEUE::DestroyState((VIDMM_DEVICE_PAGING_QUEUE *)(v23 + v22));
    }
    v24 = *((_QWORD *)this + 12);
    if ( v24 )
    {
      VIDMM_DEVICE_PAGING_QUEUE::DestroyState((VIDMM_DEVICE_PAGING_QUEUE *)(v24 + v23));
    }
  }
  v25 = (VIDMM_DEVICE_PAGING_QUEUE *)*((_QWORD *)this + 10);
  if ( v25 )
  {
    VIDMM_DEVICE_PAGING_QUEUE::`vector deleting destructor'(v25);
  }
  v26 = (VIDMM_DEVICE_PAGING_QUEUE *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 10) = 0LL;
  if ( v26 )
  {
    VIDMM_DEVICE_PAGING_QUEUE::`vector deleting destructor'(v26);
  }
  v27 = (VIDMM_DEVICE_PAGING_QUEUE *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 11) = 0LL;
  if ( v27 )
  {
    VIDMM_DEVICE_PAGING_QUEUE::`vector deleting destructor'(v27);
  }
  *((_QWORD *)this + 12) = 0LL;
  if ( (*((_BYTE *)this + 58) & 1) != 0 )
  {
    VIDMM_PROCESS::CloseAdapter(*((struct _KTHREAD ***)this + 1), *(struct VIDMM_GLOBAL **)this);
  }
}
