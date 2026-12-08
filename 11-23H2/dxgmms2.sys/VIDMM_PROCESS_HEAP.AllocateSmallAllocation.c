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
  __int64 v18; // rcx
  _QWORD **BlockListHead; // rsi
  _QWORD *v20; // rdi
  struct _VIDMM_PROCESS_HEAP_BLOCK *v21; // r14
  VIDMM_LINEAR_POOL *v22; // rcx
  union _LARGE_INTEGER v23; // rbx
  int v24; // edi
  int v25; // esi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v26; // rax
  int v27; // edx
  int v28; // ecx
  __int64 (__fastcall *v29)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int); // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rcx
  __int64 v36; // r8
  LONGLONG v37; // rcx
  __int64 v38; // rcx
  unsigned __int64 v39; // [rsp+20h] [rbp-69h]
  unsigned __int64 v40; // [rsp+28h] [rbp-61h]
  char v41[8]; // [rsp+30h] [rbp-59h]
  char v42[8]; // [rsp+38h] [rbp-51h]
  char v43; // [rsp+60h] [rbp-29h]
  struct _VIDMM_PROCESS_HEAP_BLOCK *v44; // [rsp+68h] [rbp-21h] BYREF
  LONGLONG v45; // [rsp+70h] [rbp-19h] BYREF
  union _LARGE_INTEGER v46; // [rsp+78h] [rbp-11h] BYREF
  struct _VIDMM_POOL_BLOCK *v47[8]; // [rsp+80h] [rbp-9h] BYREF
  char v48; // [rsp+D0h] [rbp+47h]
  unsigned __int64 v49; // [rsp+D8h] [rbp+4Fh] BYREF

  v49 = a2;
  v45 = 0LL;
  v9 = a3;
  v44 = 0LL;
  v47[0] = 0LL;
  v46.QuadPart = 0LL;
  v48 = 0;
  v43 = 0;
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(a1);
    v11[3] = v49;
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
    *(_QWORD *)v42 = 0LL;
    *(_QWORD *)v41 = 0LL;
    v40 = 0LL;
    v39 = 657LL;
    DxgkLogInternalTriageEvent(v16, 262145LL, v17);
LABEL_24:
    v21 = v44;
LABEL_25:
    if ( v45 )
    {
      VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
      (*((void (__fastcall **)(__int64, LONGLONG *, unsigned __int64 *, __int64, unsigned __int64, unsigned __int64, char *, char *))VirtualMemoryInterface
       + 2))(
        -1LL,
        &v45,
        &v49,
        0x4000LL,
        v39,
        v40,
        *(char **)v41,
        *(char **)v42);
    }
    if ( v47[0] && v21 )
    {
      VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)v21 + 9), v47[0]);
    }
    if ( v48 == 1 )
    {
      VIDMM_PROCESS_HEAP::FreeBlock((VIDMM_PROCESS_HEAP *)a1, v21);
    }
    if ( v14 )
    {
      ExFreeToPagedLookasideList(v12, v14);
    }
    if ( v43 )
    {
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
    }
    return (unsigned int)v15;
  }
  memset(v13, 0, 0x70uLL);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a1 + 16));
  v43 = 1;
  BlockListHead = (_QWORD **)VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a4);
  v20 = *BlockListHead;
  if ( *BlockListHead == BlockListHead )
  {
LABEL_8:
    if ( g_IsInternalReleaseOrDbg )
    {
      WdLogNewEntry5_WdTrace(v18);
    }
    v15 = VIDMM_PROCESS_HEAP::AllocateBlock(a1, v49, v9, a4, &v44, a8);
    if ( v15 < 0 )
    {
      goto LABEL_23;
    }
    v21 = v44;
    v48 = 1;
    v15 = VIDMM_LINEAR_POOL::Allocate(
            *((VIDMM_LINEAR_POOL **)v44 + 9),
            v49,
            v9,
            1,
            0LL,
            0LL,
            0,
            0,
            0LL,
            &v46,
            (void **)v47);
    if ( v15 < 0 )
    {
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v18);
      }
      v12 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
      goto LABEL_25;
    }
  }
  else
  {
    while ( 1 )
    {
      v21 = (struct _VIDMM_PROCESS_HEAP_BLOCK *)(v20 - 1);
      v22 = (VIDMM_LINEAR_POOL *)v20[8];
      v20 = (_QWORD *)*v20;
      v44 = v21;
      if ( (int)VIDMM_LINEAR_POOL::Allocate(v22, v49, v9, 1, 0LL, 0LL, 0, 0, 0LL, &v46, (void **)v47) >= 0 )
      {
        break;
      }
      if ( v20 == BlockListHead )
      {
        goto LABEL_8;
      }
    }
  }
  v23 = v46;
  if ( !*((_QWORD *)v21 + 7) && !*((_QWORD *)v21 + 11) )
  {
    v24 = *((_DWORD *)v21 + 20);
    v45 = v46.QuadPart + *((_QWORD *)v21 + 4);
    v25 = *((_DWORD *)v21 + 12);
    v26 = DxgkGetVirtualMemoryInterface();
    v27 = 8392704;
    v28 = 4096;
    v29 = *(__int64 (__fastcall **)(__int64, LONGLONG *, _QWORD, unsigned __int64 *, int, int))v26;
    if ( v24 != 2 )
    {
      v28 = 8392704;
    }
    if ( !a8 )
    {
      v27 = v28;
    }
    v15 = v29(-1LL, &v45, 0LL, &v49, v27, v25);
    if ( v15 < 0 )
    {
      v45 = 0LL;
      _InterlockedIncrement(&dword_1C0076880);
      WdLogSingleEntry1(6LL, 780LL);
      *(_QWORD *)v42 = 0LL;
      *(_QWORD *)v41 = 0LL;
      v40 = 0LL;
      v39 = 780LL;
      DxgkLogInternalTriageEvent(v30, 262145LL, v31);
LABEL_23:
      v12 = (_PAGED_LOOKASIDE_LIST *)(a1 + 64);
      goto LABEL_24;
    }
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v34 = (_QWORD *)WdLogNewEntry5_WdTrace(v18);
    v34[4] = v46.HighPart;
    v34[5] = v23.LowPart;
    v34[3] = v21;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += v49;
  v35 = *(_QWORD **)(a1 + 8);
  if ( a4 == 1 )
  {
    v35[20] += v49;
  }
  else if ( a4 == 2 )
  {
    v35[22] += v49;
  }
  else
  {
    v35[24] += v49;
  }
  v14->LowPart &= ~1u;
  v14[7].QuadPart = v49;
  v14[3] = (union _LARGE_INTEGER)v47[0];
  LOBYTE(v14[9].LowPart) = 0;
  v14[1].QuadPart = (LONGLONG)v21;
  v14[2] = v23;
  v14[4].QuadPart = 0LL;
  ++*((_DWORD *)v21 + 6);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a1 + 16));
  *a5 = v14;
  if ( (unsigned int)(a4 - 3) <= 1 )
  {
    v37 = 0LL;
  }
  else
  {
    v37 = v14[2].QuadPart + *(_QWORD *)(v14[1].QuadPart + 32);
  }
  *a6 = v37;
  if ( bTracingEnabled )
  {
    v38 = (unsigned int)(a4 - 3) <= 3 ? *((_QWORD *)v21 + 11) : *((_QWORD *)v21 + 4);
    if ( (byte_1C0076A41 & 8) != 0 )
    {
      McTemplateK0qxxx_EtwWriteTransfer(
        v38,
        &EventCreateProcessAllocationDetails,
        v36,
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
        (char)v14,
        v49,
        v38);
    }
  }
  *a7 = 1;
  return 0LL;
}
