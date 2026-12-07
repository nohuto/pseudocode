/*
 * XREFs of ?UnmapViewOfAllocation@VIDMM_PROCESS_HEAP@@UEAAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?VidMmUnmapViewAsync@@YAXPEAU_EPROCESS@@PEAX1@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_PROCESS_HEAP::UnmapViewOfAllocation(VIDMM_PROCESS_HEAP *this, void **a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  int v9; // eax
  void *v10; // rsi
  void *v11; // rbx
  struct _EPROCESS *v12; // rax
  __int64 v13; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v15; // rcx
  __int64 v16; // r8

  CurrentProcess = PsGetCurrentProcess(this, a2, a3);
  v8 = (_QWORD *)*((_QWORD *)this + 1);
  if ( CurrentProcess != *v8 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  v9 = *(_DWORD *)a2;
  if ( (*(_DWORD *)a2 & 2) != 0 )
  {
    v10 = a2[11];
    if ( (v9 & 1) != 0 )
    {
      v11 = a2[4];
      v12 = (struct _EPROCESS *)PsGetCurrentProcess(v8, v6, v7);
      VidMmUnmapViewAsync(v12, v11, v10);
    }
    else
    {
      v13 = PsGetCurrentProcess(v8, v6, v7);
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, void *))VirtualMemoryInterface + 4))(v13, v10);
    }
    *(_DWORD *)a2 &= ~2u;
LABEL_13:
    a2[11] = 0LL;
    return;
  }
  if ( (v9 & 4) != 0 )
  {
    if ( (v9 & 1) != 0 )
    {
      VidMmUnmapViewAsync(0LL, a2[4], a2[11]);
    }
    else
    {
      MmUnmapViewInSystemSpace(a2[11]);
    }
    *(_DWORD *)a2 &= ~4u;
    goto LABEL_13;
  }
  WdLogSingleEntry1(1LL, 2490LL);
  DxgkLogInternalTriageEvent(
    v15,
    0x40000LL,
    v16,
    (__int64)L"Unmapping allocation which hasn't been mapped",
    2490LL,
    0LL,
    0LL,
    0LL);
}
