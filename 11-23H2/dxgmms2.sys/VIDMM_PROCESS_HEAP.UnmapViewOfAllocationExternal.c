/*
 * XREFs of ?UnmapViewOfAllocationExternal@VIDMM_PROCESS_HEAP@@UEAAXPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall_nop
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::UnmapViewOfAllocationExternal(VIDMM_PROCESS_HEAP *this, _QWORD *a2, void *a3)
{
  __int64 CurrentProcess; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // rcx
  void *v10; // rbx
  struct _EPROCESS *v11; // rax
  __int64 v12; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax

  CurrentProcess = PsGetCurrentProcess(this, a2, a3);
  v9 = (_QWORD *)*((_QWORD *)this + 1);
  if ( CurrentProcess != *v9 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v10 = (void *)a2[4];
    v11 = (struct _EPROCESS *)PsGetCurrentProcess(v9, v7, v8);
    VidMmUnmapViewAsync(v11, v10, a3);
  }
  else
  {
    v12 = PsGetCurrentProcess(v9, v7, v8);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    (*((void (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(v12, a3);
  }
}
