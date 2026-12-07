/*
 * XREFs of ?MapHostAddressesToGuest@VIDMM_PROCESS@@QEAAJPEAU_MDL@@_KPEAPEAXPEA_K@Z
 * Callers:
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 *     ?LockParavirtualizedAllocationOnHost@@YAJPEAUVIDMM_ALLOC@@PEAPEAX@Z
 * Callees:
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?GetCpuVisibleBufferAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@XZ
 *     ?ReserveVirtualAddressRangeNoAccess@CVirtualAddressAllocator@@QEAAJ_K000IPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     MapChildMmioSpace
 */

__int64 __fastcall VIDMM_PROCESS::MapHostAddressesToGuest(
        VIDMM_PROCESS *this,
        struct _MDL *a2,
        unsigned __int64 a3,
        void **a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rbx
  int v9; // eax
  __int64 v10; // rax
  VIDMM_PROCESS *v11; // rcx
  struct _KTHREAD **CpuVisibleBufferAllocator; // rbp
  __int64 v13; // r8
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rax
  _RTL_BALANCED_NODE *v20; // r15
  __int64 v21; // r14
  __int64 v22; // r8
  unsigned __int64 v23; // [rsp+80h] [rbp+8h] BYREF

  v5 = *((_QWORD *)this + 4);
  v9 = *(_DWORD *)(v5 + 424);
  if ( (v9 & 0x100) != 0 )
  {
    v5 = *(_QWORD *)(v5 + 608);
  }
  else if ( (v9 & 0x80u) == 0 )
  {
    return 3221225473LL;
  }
  if ( !v5 )
  {
    return 3221225473LL;
  }
  v10 = *(_QWORD *)(v5 + 64);
  v11 = v10 ? *(VIDMM_PROCESS **)(v10 + 8) : 0LL;
  CpuVisibleBufferAllocator = (struct _KTHREAD **)VIDMM_PROCESS::GetCpuVisibleBufferAllocator(v11);
  if ( !CpuVisibleBufferAllocator )
  {
    return 3221225473LL;
  }
  if ( a3 > a2->ByteCount )
  {
    return 3221225485LL;
  }
  v23 = 0LL;
  v15 = CVirtualAddressAllocator::ReserveVirtualAddressRangeNoAccess(
          CpuVisibleBufferAllocator,
          a3,
          v13,
          0LL,
          0LL,
          0x1000u,
          &v23);
  if ( v15 >= 0 )
  {
    v18 = *(_DWORD *)(v5 + 424);
    if ( (v18 & 0x100) != 0 )
    {
      v19 = *(_QWORD *)(v5 + 608);
    }
    else
    {
      v19 = v5 & -(__int64)((v18 & 0x80u) != 0);
    }
    v20 = (_RTL_BALANCED_NODE *)v23;
    v21 = v23 + *(_QWORD *)(*(_QWORD *)(v19 + 608) + 256LL);
    v15 = MapChildMmioSpace(v5, (__int64)a2, a3, v21, (__int64)a4);
    if ( v15 >= 0 )
    {
      *a5 = v21;
    }
    else
    {
      CVirtualAddressAllocator::FreeVirtualAddressRange((CVirtualAddressAllocator *)CpuVisibleBufferAllocator, v20, v22);
    }
  }
  else
  {
    WdLogSingleEntry1(1LL, a3);
    DxgkLogInternalTriageEvent(
      v16,
      0x40000LL,
      v17,
      (__int64)L"Failed to allocate space for paravirtualized allocation 0x%I64x",
      a3,
      0LL,
      0LL,
      0LL);
  }
  return (unsigned int)v15;
}
