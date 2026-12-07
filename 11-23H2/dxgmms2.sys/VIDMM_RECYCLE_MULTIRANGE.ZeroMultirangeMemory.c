/*
 * XREFs of ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAX@Z
 *     ?ZeroIfNeeded@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetNextRange@VIDMM_RECYCLE_RANGE@@QEAAPEAV1@XZ
 *     ?GetSmallAllocationSize@VIDMM_RECYCLE_HEAP_MGR@@QEAA_KE@Z
 *     ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EPEAPEAX2EPEAE@Z
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall_nop
 *     FastZeroMemory
 */

void __fastcall VIDMM_RECYCLE_MULTIRANGE::ZeroMultirangeMemory(VIDMM_RECYCLE_MULTIRANGE *this, __int64 a2, __int64 a3)
{
  void *v3; // rsi
  __int64 v4; // rdx
  unsigned __int8 v5; // r14
  char *v6; // r15
  __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  int v10; // ecx
  struct VIDMM_RECYCLE_RANGE *i; // rdi
  __int64 v12; // rcx
  size_t v13; // rdx
  __m128i *v14; // rcx
  __int64 v15; // r8
  VIDMM_RECYCLE_HEAP_MGR *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  struct _EPROCESS *CurrentProcess; // rdi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  unsigned __int8 v21; // [rsp+70h] [rbp+8h] BYREF
  void *v22; // [rsp+78h] [rbp+10h] BYREF
  void *v23; // [rsp+80h] [rbp+18h] BYREF

  v22 = 0LL;
  v3 = 0LL;
  v4 = *((_QWORD *)this + 10);
  v5 = 0;
  v6 = (char *)*((_QWORD *)this + 4);
  v8 = *((_QWORD *)this + 5);
  v23 = 0LL;
  v9 = v8 - (_QWORD)v6;
  v21 = 0;
  v10 = **(_DWORD **)(v4 + 32);
  if ( (unsigned int)(v10 - 3) <= 3 && (unsigned int)(v10 - 5) > 1 )
  {
    v18 = VidMmRecycleHeapMapSection(*(PVOID *)(v4 + 56), (__int64)v6, v9, v10 == 4, &v22, &v23, 0, &v21);
    if ( v18 < 0 )
    {
      WdLogSingleEntry5(
        3LL,
        v9,
        *((_QWORD *)this + 4),
        *((_QWORD *)this + 10),
        v18,
        **(_QWORD **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL) + 8LL) + 8LL));
      return;
    }
    v6 = (char *)v22;
    v3 = v23;
    v5 = v21;
  }
  for ( i = (struct VIDMM_RECYCLE_RANGE *)*((_QWORD *)this + 8); ; i = VIDMM_RECYCLE_RANGE::GetNextRange(i) )
  {
    if ( *((_DWORD *)i + 20) == 3 && *((_BYTE *)i + 84) )
    {
      v12 = *((_QWORD *)i + 4);
      v13 = *((_QWORD *)i + 5) - v12;
      v14 = (__m128i *)&v6[v12 - *((_QWORD *)this + 4)];
      v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 10) + 32LL) + 8LL) + 8LL);
      *(_QWORD *)(v15 + 208) += v13;
      FastZeroMemory(v14, v13);
    }
    if ( i == *((struct VIDMM_RECYCLE_RANGE **)this + 9) )
    {
      break;
    }
  }
  v16 = *(VIDMM_RECYCLE_HEAP_MGR **)(*((_QWORD *)this + 10) + 32LL);
  v17 = *(unsigned int *)v16;
  if ( (unsigned int)(v17 - 3) <= 3 && (unsigned int)(v17 - 5) > 1 )
  {
    if ( v5 )
    {
      CurrentProcess = 0LL;
    }
    else
    {
      CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v16, v17, a3);
    }
    if ( v9 <= VIDMM_RECYCLE_HEAP_MGR::GetSmallAllocationSize(v16, 0) )
    {
      if ( CurrentProcess )
      {
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        (*((void (__fastcall **)(struct _EPROCESS *, void *))VirtualMemoryInterface + 4))(CurrentProcess, v3);
      }
      else
      {
        MmUnmapViewInSystemSpace(v3);
      }
    }
    else
    {
      VidMmUnmapViewAsync(CurrentProcess, *(void **)(*((_QWORD *)this + 10) + 56LL), v3);
    }
  }
}
