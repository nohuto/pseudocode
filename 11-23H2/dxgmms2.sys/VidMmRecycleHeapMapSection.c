/*
 * XREFs of ?VidMmRecycleHeapMapSection@@YAJPEAX_K1EPEAPEAX2EPEAE@Z
 * Callers:
 *     ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@_K3@Z
 *     ?Map@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAX_K0H@Z
 *     ?MapLocked@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAXXZ
 *     ?MapViewOfAllocationExternal@VIDMM_RECYCLE_HEAP_MGR@@UEAAPEAXPEAX_K@Z
 *     ?UnlockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJ_K0@Z
 *     ?ZeroMultirangeMemory@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidMmRecycleHeapMapSection(
        PVOID Section,
        __int64 a2,
        __int64 a3,
        char a4,
        void **a5,
        void **a6,
        unsigned __int8 a7,
        unsigned __int8 *ViewSize)
{
  unsigned __int8 *v8; // r15
  int v11; // edi
  __int64 CurrentProcess; // rbx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v15; // r14
  char *v16; // rdx
  __int64 v18; // rsi
  __int64 v19; // rcx
  __int64 v20; // r8
  NTSTATUS v21; // eax
  char *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+60h] [rbp-10h] BYREF
  PVOID MappedBase; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp+50h] BYREF

  v27 = a3;
  v8 = ViewSize;
  v25 = a2;
  v11 = a4 != 0 ? 4 : 1028;
  MappedBase = 0LL;
  if ( ViewSize )
  {
    *ViewSize = 0;
  }
  if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
  {
    LODWORD(v15) = -1073741823;
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(Section, a2, a3);
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
    LODWORD(v15) = (*((__int64 (__fastcall **)(PVOID, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64 *, int, _DWORD, int))VirtualMemoryInterface
                    + 3))(
                     Section,
                     CurrentProcess,
                     &MappedBase,
                     0LL,
                     a3,
                     &v25,
                     &v27,
                     2,
                     0,
                     v11);
    if ( (int)v15 >= 0 )
    {
      v16 = (char *)MappedBase;
      *a6 = MappedBase;
      *a5 = &v16[a2 - v25];
      return (unsigned int)v15;
    }
  }
  _InterlockedIncrement(&dword_1C00768A4);
  v18 = a7;
  WdLogSingleEntry2(6LL, a7, (int)v15);
  DxgkLogInternalTriageEvent(
    v19,
    262145LL,
    v20,
    (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x",
    v18,
    (int)v15,
    0LL,
    0LL);
  if ( !(_BYTE)v18 )
  {
    ViewSize = 0LL;
    v21 = MmMapViewInSystemSpace(Section, &MappedBase, (PSIZE_T)&ViewSize);
    v15 = v21;
    if ( v21 < 0 )
    {
      _InterlockedIncrement(&dword_1C00768A4);
      WdLogSingleEntry1(6LL, v21);
      DxgkLogInternalTriageEvent(
        v23,
        262145LL,
        v24,
        (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x",
        v15,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      if ( v8 )
      {
        *v8 = 1;
      }
      v22 = (char *)MappedBase;
      *a6 = MappedBase;
      *a5 = &v22[a2];
    }
  }
  return (unsigned int)v15;
}
