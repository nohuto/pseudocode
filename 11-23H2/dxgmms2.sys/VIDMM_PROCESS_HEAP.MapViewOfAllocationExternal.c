/*
 * XREFs of ?MapViewOfAllocationExternal@VIDMM_PROCESS_HEAP@@UEAAPEAXPEAX_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::MapViewOfAllocationExternal(VIDMM_PROCESS_HEAP *this, _QWORD *a2, __int64 a3)
{
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdi
  __int64 v20; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v22; // [rsp+90h] [rbp+8h] BYREF
  __int64 v23; // [rsp+98h] [rbp+10h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+18h] BYREF

  v24 = a3;
  v22 = 0LL;
  CurrentProcess = PsGetCurrentProcess(this, a2, a3);
  v8 = (_QWORD *)*((_QWORD *)this + 1);
  if ( CurrentProcess != *v8 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v9 = 0LL;
    v10 = a2[4];
    v11 = ((*((_DWORD *)a2 + 6) - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
  }
  else
  {
    v12 = a2[1];
    v11 = 4;
    v9 = a2[2];
    v10 = *(_QWORD *)(v12 + 88);
    if ( ((*(_DWORD *)(v12 + 80) - 4) & 0xFFFFFFFD) != 0 )
    {
      v11 = 1028;
    }
  }
  v23 = v9;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    _InterlockedIncrement(&dword_1C00768A4);
    WdLogSingleEntry1(6LL, 2559LL);
    DxgkLogInternalTriageEvent(v13, 262145LL, v14);
    v15 = -1073741823;
LABEL_9:
    _InterlockedIncrement(&dword_1C00768A4);
    WdLogSingleEntry1(6LL, v15);
    DxgkLogInternalTriageEvent(v16, 262145LL, v17);
    return v22;
  }
  v19 = v24;
  v20 = PsGetCurrentProcess(v8, v6, v7);
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v15 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
         + 3))(
          v10,
          v20,
          &v22,
          0LL,
          v19,
          &v23,
          &v24,
          2,
          0,
          v11);
  if ( v15 < 0 )
  {
    goto LABEL_9;
  }
  return v9 - v23 + v22;
}
