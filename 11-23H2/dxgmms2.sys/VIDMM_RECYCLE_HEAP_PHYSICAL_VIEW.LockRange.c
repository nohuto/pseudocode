/*
 * XREFs of ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@_K3@Z
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?Lock@VIDMM_RECYCLE_RANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_MDL_RANGE@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?Lock@VIDMM_MDL_RANGE@@QEAAJPEAXW4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EPEAPEAX2EPEAE@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::LockRange(
        VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        enum _LOCK_OPERATION a3,
        struct VIDMM_SEGMENT *a4,
        _BYTE *a5,
        _BYTE *a6)
{
  _BYTE *v6; // rbp
  void *v7; // rbx
  struct _EPROCESS *CurrentProcess; // r12
  int v10; // r8d
  VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *v11; // rax
  char *i; // rdi
  __int64 *v13; // rax
  enum _LOCK_OPERATION v14; // r8d
  VIDMM_MDL_RANGE *v15; // rsi
  void *v16; // rbp
  __int64 v17; // rdx
  __int64 *v18; // r14
  char v19; // r15
  int *v20; // rax
  int v21; // ecx
  int v22; // ebx
  __int64 v23; // r8
  _DWORD *v24; // rdx
  VIDMM_RECYCLE_HEAP_MGR *v25; // rcx
  __int64 **v26; // rdi
  __int64 v27; // rax
  int v29; // eax
  __int64 v30; // rbp
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  char *v34; // [rsp+50h] [rbp-58h]
  unsigned __int64 v35; // [rsp+B0h] [rbp+8h]
  enum _LOCK_OPERATION v37; // [rsp+C0h] [rbp+18h] BYREF
  struct VIDMM_SEGMENT *v38; // [rsp+C8h] [rbp+20h]

  v38 = a4;
  v37 = a3;
  v6 = a6;
  v7 = a5;
  CurrentProcess = 0LL;
  v34 = 0LL;
  v35 = a6 - a5;
  v10 = -1;
  v11 = (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)*((_QWORD *)this + 1);
  for ( i = 0LL;
        v11 != (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)((char *)this + 8);
        v11 = *(VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW **)v11 )
  {
    if ( v10 >= 0 )
    {
      break;
    }
    if ( *((_QWORD *)v11 - 1) > (unsigned __int64)a5 )
    {
      if ( *((_QWORD *)v11 - 2) < (unsigned __int64)a6 )
      {
        v10 = 0;
      }
      else
      {
        v10 = 1;
        v34 = (char *)v11 - 24;
      }
    }
    else
    {
      v10 = -1;
      i = (char *)v11 - 24;
    }
  }
  v13 = (__int64 *)operator new(0x30uLL, 0x32316956u, POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED);
  v15 = (VIDMM_MDL_RANGE *)v13;
  if ( v13 )
  {
    v13[2] = (__int64)v6;
    v16 = 0LL;
    *v13 = 0LL;
    v13[1] = (__int64)v7;
    v13[5] = (__int64)this;
    v13[4] = 0LL;
    v13[3] = 0LL;
    v17 = *(_QWORD *)this;
    v18 = v13 + 3;
    v19 = 0;
    a6 = 0LL;
    v20 = *(int **)(v17 + 32);
    a5 = 0LL;
    LOBYTE(v37) = 0;
    v21 = *v20;
    if ( (unsigned int)(*v20 - 3) <= 3 && (unsigned int)(v21 - 5) > 1 )
    {
      v29 = VidMmRecycleHeapMapSection(
              *(PVOID *)(v17 + 56),
              (__int64)v7,
              v35,
              v21 == 4,
              (void **)&a6,
              (void **)&a5,
              0,
              (unsigned __int8 *)&v37);
      v30 = v29;
      if ( v29 < 0 )
      {
        VIDMM_MDL_RANGE::`scalar deleting destructor'(v15);
        WdLogSingleEntry5(
          3LL,
          v35,
          (__int64)v7,
          *(_QWORD *)this,
          v30,
          **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 32LL) + 8LL) + 8LL));
        return (unsigned int)v30;
      }
      v7 = a6;
      v16 = a5;
      v19 = v37;
    }
    v22 = VIDMM_MDL_RANGE::Lock(v15, v7, v14, v38, a2);
    v24 = *(_DWORD **)(*(_QWORD *)this + 32LL);
    if ( (unsigned int)(*v24 - 3) <= 3 )
    {
      v25 = (VIDMM_RECYCLE_HEAP_MGR *)(unsigned int)(*v24 - 5);
      if ( (unsigned int)v25 > 1 )
      {
        if ( !v19 )
        {
          CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v25, v24, v23);
        }
        if ( v35 > VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(v25, 0) )
        {
          VidMmUnmapViewAsync(CurrentProcess, *(void **)(*(_QWORD *)this + 56LL), v16);
        }
        else if ( CurrentProcess )
        {
          VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
          (*((void (__fastcall **)(struct _EPROCESS *, void *))VirtualMemoryInterface + 4))(CurrentProcess, v16);
        }
        else
        {
          MmUnmapViewInSystemSpace(v16);
        }
      }
    }
    if ( v22 < 0 )
    {
      VIDMM_MDL_RANGE::`scalar deleting destructor'(v15);
    }
    else
    {
      if ( i )
      {
        v26 = (__int64 **)(i + 24);
      }
      else
      {
        v26 = (__int64 **)(*((_QWORD *)v15 + 5) + 8LL);
      }
      if ( v34 )
      {
        v27 = (__int64)(v34 + 24);
      }
      else
      {
        v27 = *((_QWORD *)v15 + 5) + 8LL;
      }
      *v26 = v18;
      *(_QWORD *)(v27 + 8) = v18;
      *((_QWORD *)v15 + 4) = v26;
      *v18 = v27;
    }
    return (unsigned int)v22;
  }
  else
  {
    _InterlockedIncrement(&dword_1C0076874);
    WdLogSingleEntry1(6LL, 6144LL);
    DxgkLogInternalTriageEvent(
      v32,
      262145LL,
      v33,
      (__int64)L"Failed to allocate memory for MDL range.\n",
      6144LL,
      0LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
}
