/*
 * XREFs of ?VidMmiSetPriorityForMemoryPages@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAX_K@Z
 * Callers:
 *     ?Reset@VIDMM_PROCESS_HEAP@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAXE@Z
 *     ?Reset@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?ResetBackingStore@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VidMmiSetPriorityForMemoryPages(struct _VIDMM_GLOBAL_ALLOC *a1, void *a2, SIZE_T a3)
{
  int v6; // ecx
  NTSTATUS v7; // eax
  _MEMORY_RANGE_ENTRY VirtualAddresses; // [rsp+30h] [rbp-18h] BYREF
  int VmInformation; // [rsp+50h] [rbp+8h] BYREF

  VirtualAddresses.VirtualAddress = a2;
  VirtualAddresses.NumberOfBytes = a3;
  VmInformation = 4;
  if ( a1 && *(_WORD *)(*((_QWORD *)a1 + 69) + 4LL) == 3 )
  {
    v6 = *((_DWORD *)a1 + 118) - 1;
    if ( v6 )
    {
      if ( v6 == 2 )
      {
        VmInformation = 5;
      }
    }
    else
    {
      VmInformation = 3;
    }
  }
  v7 = ZwSetInformationVirtualMemory(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         (VIRTUAL_MEMORY_INFORMATION_CLASS)1,
         1uLL,
         &VirtualAddresses,
         &VmInformation,
         4u);
  if ( v7 < 0 )
  {
    WdLogSingleEntry4(3LL, (__int64)a1, (__int64)a2, a3, v7);
  }
}
