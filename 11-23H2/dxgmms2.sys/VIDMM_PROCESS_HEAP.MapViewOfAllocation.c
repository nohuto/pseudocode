/*
 * XREFs of ?MapViewOfAllocation@VIDMM_PROCESS_HEAP@@UEAAPEAXPEAX_K1H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
char *__fastcall VIDMM_PROCESS_HEAP::MapViewOfAllocation(
        VIDMM_PROCESS_HEAP *this,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 CurrentProcess; // rax
  __int64 v10; // rdx
  void *v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdi
  __int64 v19; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  char *v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rbx
  __int64 v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // r8
  ULONG_PTR v27; // rax
  __int64 v28; // rbx
  NTSTATUS v29; // eax
  char *v30; // r14
  __int64 v31; // rbx
  __int64 v32; // rcx
  __int64 v33; // r8
  PVOID Section; // [rsp+60h] [rbp-18h]
  __int64 v36; // [rsp+68h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+C0h] [rbp+48h] BYREF
  PVOID MappedBase; // [rsp+C8h] [rbp+50h] BYREF
  __int64 v39; // [rsp+D0h] [rbp+58h]
  __int64 v40; // [rsp+D8h] [rbp+60h] BYREF

  v40 = a4;
  v39 = a3;
  v5 = 0LL;
  v6 = a3;
  MappedBase = 0LL;
  CurrentProcess = PsGetCurrentProcess(this, a2, a3);
  v12 = *((_QWORD *)this + 1);
  if ( CurrentProcess != *(_QWORD *)v12 )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  v13 = *(_DWORD *)a2;
  LODWORD(ViewSize) = 4;
  if ( (v13 & 1) != 0 )
  {
    v14 = v6;
    v11 = (void *)a2[4];
    Section = v11;
    v10 = ((*((_DWORD *)a2 + 6) - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
    LODWORD(ViewSize) = ((*((_DWORD *)a2 + 6) - 4) & 0xFFFFFFFD) != 0 ? 1028 : 4;
  }
  else
  {
    v12 = a2[1];
    v14 = v6 + a2[2];
    Section = *(PVOID *)(v12 + 88);
    if ( ((*(_DWORD *)(v12 + 80) - 4) & 0xFFFFFFFD) != 0 )
    {
      LODWORD(ViewSize) = 1028;
    }
  }
  v36 = v14;
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    _InterlockedIncrement(&dword_1C00768A4);
    WdLogSingleEntry1(6LL, 2344LL);
    DxgkLogInternalTriageEvent(
      v15,
      262145LL,
      v16,
      (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
      2344LL,
      0LL,
      0LL,
      0LL);
    v17 = -1073741823;
  }
  else
  {
    v18 = v40;
    v19 = PsGetCurrentProcess(v12, v10, v11);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    v17 = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, _DWORD))VirtualMemoryInterface
           + 3))(
            Section,
            v19,
            &MappedBase,
            0LL,
            v18,
            &v36,
            &v40,
            2,
            0,
            ViewSize);
    if ( v17 >= 0 )
    {
      v21 = (char *)MappedBase;
      *(_DWORD *)a2 |= 2u;
      v22 = v14 - v36;
      a2[11] = v21;
      return &v21[v22];
    }
    v6 = v39;
  }
  _InterlockedIncrement(&dword_1C00768A4);
  v23 = a5;
  v24 = v17;
  WdLogSingleEntry2(6LL, a5, v17);
  DxgkLogInternalTriageEvent(
    v25,
    262145LL,
    v26,
    (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x\n",
    v23,
    v24,
    0LL,
    0LL);
  if ( a5 )
  {
    return (char *)MappedBase;
  }
  if ( (*(_DWORD *)a2 & 1) != 0 )
  {
    v27 = a2[7];
    v28 = 0LL;
  }
  else
  {
    v28 = a2[2];
    v27 = *(_QWORD *)(a2[1] + 40LL);
  }
  ViewSize = v27;
  v29 = MmMapViewInSystemSpace(Section, &MappedBase, &ViewSize);
  if ( v29 < 0 )
  {
    _InterlockedIncrement(&dword_1C00768A4);
    v31 = v29;
    WdLogSingleEntry1(6LL, v29);
    DxgkLogInternalTriageEvent(
      v32,
      262145LL,
      v33,
      (__int64)L"Failed creation of Allocation VA mapping. Status = 0x%I64x\n",
      v31,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    v30 = (char *)MappedBase;
    *(_DWORD *)a2 |= 4u;
    a2[11] = v30;
    return &v30[v28 + v6];
  }
  return (char *)v5;
}
