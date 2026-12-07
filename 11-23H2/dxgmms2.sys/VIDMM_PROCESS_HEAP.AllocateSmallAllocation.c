/*
 * XREFs of ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX2PEAEE@Z
 * Callers:
 *     ?Allocate@VIDMM_PROCESS_HEAP@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAXPEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@E@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?FreeBlock@VIDMM_PROCESS_HEAP@@AEAAXPEAU_VIDMM_PROCESS_HEAP_BLOCK@@@Z
 *     ?GetBlockListHead@VIDMM_PROCESS_HEAP@@AEAAPEAU_LIST_ENTRY@@W4_VIDMM_PROCESS_HEAP_MAPPING@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateSmallAllocation(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        int a4,
        union _LARGE_INTEGER **a5,
        LONGLONG *a6,
        _BYTE *a7,
        char a8)
{
  __int64 v9; // rbx
  _QWORD *v11; // rax
  _PAGED_LOOKASIDE_LIST *v12; // rsi
  union _LARGE_INTEGER *v13; // rax
  union _LARGE_INTEGER *v14; // r15
  int v15; // edi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // rcx
  _QWORD **BlockListHead; // rsi
  _QWORD *v21; // rdi
  struct _VIDMM_PROCESS_HEAP_BLOCK *v22; // r14
  VIDMM_LINEAR_POOL *v23; // rcx
  union _LARGE_INTEGER v24; // rbx
  int v25; // edi
  int v26; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v27; // rax
  int v28; // edx
  int v29; // ecx
  __int64 (__fastcall *v30)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int); // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rcx
  __int64 v37; // r8
  LONGLONG v38; // rcx
  __int64 v39; // rcx
  char v40; // [rsp+60h] [rbp-29h]
  struct _VIDMM_PROCESS_HEAP_BLOCK *v41; // [rsp+68h] [rbp-21h] BYREF
  LONGLONG v42; // [rsp+70h] [rbp-19h] BYREF
  union _LARGE_INTEGER v43; // [rsp+78h] [rbp-11h] BYREF
  struct _VIDMM_POOL_BLOCK *v44[8]; // [rsp+80h] [rbp-9h] BYREF
  char v45; // [rsp+D0h] [rbp+47h]
  unsigned __int64 v46; // [rsp+D8h] [rbp+4Fh] BYREF

  v46 = a2;
  v42 = 0LL;
  v9 = a3;
  v41 = 0LL;
  v44[0] = 0LL;
  v43.QuadPart = 0LL;
  v45 = 0;
  v40 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v11[3] = v46;
    v11[4] = v9;
    v11[5] = a1;
  }
  v12 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
  *a5 = 0LL;
  *a6 = 0LL;
  *a7 = 0;
  v13 = (union _LARGE_INTEGER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64));
  v14 = v13;
  if ( !v13 )
  {
    v15 = -1073741801;
    _InterlockedIncrement(&dword_1C00767F4);
    WdLogSingleEntry1(6LL, 657LL);
    DxgkLogInternalTriageEvent(
      v16,
      262145LL,
      v17,
      (__int64)L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_ALLOC structure.\n",
      657LL,
      0LL,
      0LL,
      0LL);
LABEL_24:
    v22 = v41;
LABEL_25:
    if ( v42 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, LONGLONG *, unsigned __int64 *, __int64))VirtualMemoryInterface + 2))(
        -1LL,
        &v42,
        &v46,
        0x4000LL);
    }
    if ( v44[0] && v22 )
    {
      VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)v22 + 9), v44[0]);
    }
    if ( v45 == 1 )
    {
      VIDMM_PROCESS_HEAP::FreeBlock((VIDMM_PROCESS_HEAP *)a1, v22);
    }
    if ( v14 )
    {
      ExFreeToPagedLookasideList(v12, v14);
    }
    if ( v40 )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
    }
    return (unsigned int)v15;
  }
  memset(v13, 0, 0x70uLL);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 16));
  v40 = 1;
  BlockListHead = (_QWORD **)VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a4, v18);
  v21 = *BlockListHead;
  if ( *BlockListHead == BlockListHead )
  {
LABEL_8:
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v19);
    }
    v15 = VIDMM_PROCESS_HEAP::AllocateBlock(a1, v46, v9, a4, &v41, a8);
    if ( v15 < 0 )
    {
      goto LABEL_23;
    }
    v22 = v41;
    v45 = 1;
    v15 = VIDMM_LINEAR_POOL::Allocate(
            *((VIDMM_LINEAR_POOL **)v41 + 9),
            v46,
            v9,
            1,
            0LL,
            0LL,
            0,
            0,
            0LL,
            &v43,
            (void **)v44);
    if ( v15 < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v19);
      }
      v12 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
      goto LABEL_25;
    }
  }
  else
  {
    while ( 1 )
    {
      v22 = (struct _VIDMM_PROCESS_HEAP_BLOCK *)(v21 - 1);
      v23 = (VIDMM_LINEAR_POOL *)v21[8];
      v21 = (_QWORD *)*v21;
      v41 = v22;
      if ( (int)VIDMM_LINEAR_POOL::Allocate(v23, v46, v9, 1, 0LL, 0LL, 0, 0, 0LL, &v43, (void **)v44) >= 0 )
      {
        break;
      }
      if ( v21 == BlockListHead )
      {
        goto LABEL_8;
      }
    }
  }
  v24 = v43;
  if ( !*((_QWORD *)v22 + 7) && !*((_QWORD *)v22 + 11) )
  {
    v25 = *((_DWORD *)v22 + 20);
    v42 = v43.QuadPart + *((_QWORD *)v22 + 4);
    v26 = *((_DWORD *)v22 + 12);
    v27 = DxgkGetVirtualMemoryInterface();
    v28 = 8392704;
    v29 = 4096;
    v30 = *(__int64 (__fastcall **)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int))v27;
    if ( v25 != 2 )
    {
      v29 = 8392704;
    }
    if ( !a8 )
    {
      v28 = v29;
    }
    v15 = v30(-1LL, &v42, 0LL, &v46, v28, v26);
    if ( v15 < 0 )
    {
      v42 = 0LL;
      _InterlockedIncrement(&dword_1C0076880);
      WdLogSingleEntry1(6LL, 780LL);
      DxgkLogInternalTriageEvent(
        v31,
        262145LL,
        v32,
        (__int64)L"Failed to commit reserved virtual address range from block.\n",
        780LL,
        0LL,
        0LL,
        0LL);
LABEL_23:
      v12 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
      goto LABEL_24;
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v35 = (_QWORD *)WdLogNewEntry5_WdTrace(v19);
    v35[4] = v43.HighPart;
    v35[5] = v24.LowPart;
    v35[3] = v22;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += v46;
  v36 = *(_QWORD **)(a1 + 8);
  if ( a4 == 1 )
  {
    v36[20] += v46;
  }
  else if ( a4 == 2 )
  {
    v36[22] += v46;
  }
  else
  {
    v36[24] += v46;
  }
  v14->LowPart &= ~1u;
  v14[7].QuadPart = v46;
  v14[3] = (union _LARGE_INTEGER)v44[0];
  LOBYTE(v14[9].LowPart) = 0;
  v14[1].QuadPart = (LONGLONG)v22;
  v14[2] = v24;
  v14[4].QuadPart = 0LL;
  ++*((_DWORD *)v22 + 6);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
  *a5 = v14;
  if ( (unsigned int)(a4 - 3) <= 1 )
  {
    v38 = 0LL;
  }
  else
  {
    v38 = v14[2].QuadPart + *(_QWORD *)(v14[1].QuadPart + 32);
  }
  *a6 = v38;
  if ( bTracingEnabled )
  {
    v39 = (unsigned int)(a4 - 3) <= 3 ? *((_QWORD *)v22 + 11) : *((_QWORD *)v22 + 4);
    if ( (byte_1C0076A41 & 8) != 0 )
    {
      McTemplateK0qxxx_EtwWriteTransfer(
        v39,
        &EventCreateProcessAllocationDetails,
        v37,
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (char)v14,
        v46,
        v39);
    }
  }
  *a7 = 1;
  return 0LL;
}
