/*
 * XREFs of ?ResetUndo@VIDMM_PROCESS_HEAP@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetAllocationInfo@VIDMM_PROCESS_HEAP@@AEAAJPEAU_VIDMM_PROCESS_HEAP_ALLOC@@PEA_KPEAPEAXPEAKPEAH@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::ResetUndo(
        VIDMM_PROCESS_HEAP *this,
        struct _VIDMM_PROCESS_HEAP_ALLOC *a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  int AllocationInfo; // ebx
  __int64 v8; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v10; // eax
  unsigned int v12; // [rsp+70h] [rbp+28h] BYREF
  int v13; // [rsp+78h] [rbp+30h] BYREF
  unsigned __int64 v14; // [rsp+80h] [rbp+38h] BYREF
  void *v15; // [rsp+88h] [rbp+40h] BYREF

  v15 = 0LL;
  v14 = 0LL;
  v12 = 0;
  v13 = 0;
  if ( PsGetCurrentProcess(this, a2, a3) != **((_QWORD **)this + 1) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v5) + 24) = a2;
  }
  AllocationInfo = VIDMM_PROCESS_HEAP::GetAllocationInfo(this, a2, &v14, &v15, &v12, &v13);
  if ( AllocationInfo >= 0 )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v10 = (*(__int64 (__fastcall **)(__int64, void **, _QWORD, unsigned __int64 *, int, unsigned int))VirtualMemoryInterface)(
            -1LL,
            &v15,
            0LL,
            &v14,
            0x1000000,
            v12);
    AllocationInfo = v10;
    if ( v10 < 0 )
    {
      WdLogSingleEntry1(4LL, v10);
    }
  }
  if ( AllocationInfo == -1071775472 && bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v6, &EventPerformanceWarning, v8, 18);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(VIDMM_PROCESS_HEAP *, struct _VIDMM_PROCESS_HEAP_ALLOC *))(*(_QWORD *)this + 64LL))(
      this,
      a2);
  }
  return (unsigned int)AllocationInfo;
}
