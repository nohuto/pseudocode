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
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v20; // rdi
  __int64 v21; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v23; // [rsp+90h] [rbp+8h] BYREF
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF

  v25 = a3;
  v23 = 0LL;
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
  v24 = v9;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    _InterlockedIncrement(&dword_1C00768A4);
    WdLogSingleEntry1(6LL, 2559LL);
    DxgkLogInternalTriageEvent(
      v13,
      262145LL,
      v14,
      (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
      2559LL,
      0LL,
      0LL,
      0LL);
    v15 = -1073741823;
LABEL_9:
    _InterlockedIncrement(&dword_1C00768A4);
    v16 = v15;
    WdLogSingleEntry1(6LL, v15);
    DxgkLogInternalTriageEvent(
      v17,
      262145LL,
      v18,
      (__int64)L"Failed creation of Allocation VA mapping. Status = 0x%I64x\n",
      v16,
      0LL,
      0LL,
      0LL);
    return v23;
  }
  v20 = v25;
  v21 = PsGetCurrentProcess(v8, v6, v7);
  VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
  v15 = (*((__int64 (__fastcall **)(__int64, __int64, __int64 *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
         + 3))(
          v10,
          v21,
          &v23,
          0LL,
          v20,
          &v24,
          &v25,
          2,
          0,
          v11);
  if ( v15 < 0 )
  {
    goto LABEL_9;
  }
  return v9 - v24 + v23;
}
