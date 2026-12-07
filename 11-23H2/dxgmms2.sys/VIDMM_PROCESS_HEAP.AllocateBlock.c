/*
 * XREFs of ?AllocateBlock@VIDMM_PROCESS_HEAP@@AEAAJ_KKW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAU_VIDMM_PROCESS_HEAP_BLOCK@@E@Z
 * Callers:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX2PEAEE@Z
 * Callees:
 *     ??0VIDMM_LINEAR_POOL@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GVIDMM_LINEAR_POOL@@QEAAPEAXI@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetBlockListHead@VIDMM_PROCESS_HEAP@@AEAAPEAU_LIST_ENTRY@@W4_VIDMM_PROCESS_HEAP_MAPPING@@@Z
 *     ?Init@VIDMM_LINEAR_POOL@@QEAAJ_KEP6AXPEAX@ZP6AH1@Z@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_PROCESS_HEAP::AllocateBlock(
        __int64 a1,
        SIZE_T a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        char a6)
{
  unsigned __int64 v7; // r8
  int v8; // r13d
  unsigned int v9; // r15d
  VIDMM_LINEAR_POOL *v10; // rsi
  HANDLE v11; // r12
  SIZE_T v12; // r8
  int v13; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v15; // rax
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  NTSTATUS inserted; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  NTSTATUS v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  const wchar_t *v29; // r9
  VIDMM_LINEAR_POOL *v30; // rax
  VIDMM_LINEAR_POOL *v31; // rax
  int v32; // eax
  _DWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // r8
  _DWORD *v36; // rbx
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // r8
  const wchar_t *v40; // r9
  int v41; // eax
  int v42; // r15d
  _QWORD *v43; // rcx
  __int64 v44; // rax
  PVOID v45; // r9
  __int64 BlockListHead; // rax
  _QWORD *v47; // r8
  __int64 v48; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v49; // rax
  PVOID *NewObject; // [rsp+20h] [rbp-50h]
  PHANDLE Handle; // [rsp+28h] [rbp-48h]
  PHANDLE Handlea; // [rsp+28h] [rbp-48h]
  __int64 v54; // [rsp+30h] [rbp-40h]
  __int64 v55; // [rsp+38h] [rbp-38h]
  PVOID Object; // [rsp+50h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v58; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T v59; // [rsp+68h] [rbp-8h] BYREF
  PVOID Address; // [rsp+B8h] [rbp+48h] BYREF

  v7 = a2 + a3;
  Address = 0LL;
  v8 = 0;
  Object = 0LL;
  *a5 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v58 = 0LL;
  v11 = 0LL;
  if ( v7 <= (unsigned int)dword_1C00763EC )
  {
    v7 = (unsigned int)dword_1C00763EC;
  }
  v12 = (v7 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  Size = v12;
  if ( v12 < a2 )
  {
    goto LABEL_58;
  }
  if ( a4 != 3 )
  {
    if ( a4 == 4 )
    {
LABEL_22:
      v20 = 134479872;
      goto LABEL_24;
    }
    if ( a4 != 5 )
    {
      if ( a4 != 6 )
      {
        v8 = 4;
        v9 = 8400896;
        if ( a4 != 2 )
        {
          v8 = 1028;
        }
        v13 = 12288;
        if ( a4 != 2 )
        {
          v13 = 8400896;
        }
        if ( !a6 )
        {
          v9 = v13;
        }
        if ( dword_1C0076278 )
        {
          v9 &= ~0x1000u;
        }
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        if ( (*(int (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, unsigned int, int))VirtualMemoryInterface)(
               -1LL,
               &Address,
               0LL,
               &Size,
               v9,
               v8) < 0 )
        {
          v9 &= ~0x800000u;
          v15 = DxgkGetVirtualMemoryInterface();
          v16 = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, unsigned int, int))v15)(
                  -1LL,
                  &Address,
                  0LL,
                  &Size,
                  v9,
                  v8);
          v17 = v16;
          if ( v16 < 0 )
          {
            Address = 0LL;
            _InterlockedIncrement(&dword_1C00767F8);
            WdLogSingleEntry1(6LL, v16);
            DxgkLogInternalTriageEvent(
              v18,
              262145LL,
              v19,
              (__int64)L"Couldn't allocate virtual memory range for the block. Status 0x%08X.\n",
              v17,
              0LL,
              0LL,
              0LL);
LABEL_63:
            if ( v11 )
            {
              MmUnsecureVirtualMemory(v11);
            }
            if ( Address )
            {
              v49 = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))v49 + 2))(-1LL, &Address, &Size, 0x8000LL);
              Address = 0LL;
            }
LABEL_73:
            if ( v10 )
            {
              VIDMM_LINEAR_POOL::`scalar deleting destructor'(v10);
            }
            return (unsigned int)v17;
          }
        }
        if ( (v9 & 0x1000) != 0 )
        {
          v11 = MmSecureVirtualMemory(Address, Size, 4u);
          if ( !v11 )
          {
            WdLogSingleEntry0(3LL);
            LODWORD(v17) = -1073741801;
            goto LABEL_63;
          }
        }
        goto LABEL_33;
      }
      goto LABEL_22;
    }
  }
  v20 = 1208221696;
LABEL_24:
  v59 = v12;
  LODWORD(Handle) = v20;
  LODWORD(NewObject) = 4;
  LODWORD(v17) = MmCreateSection(
                   (__int64)&Object,
                   0LL,
                   0LL,
                   (__int64)&v59,
                   (__int64)NewObject,
                   (__int64)Handle,
                   -1LL,
                   0LL);
  if ( (int)v17 < 0 )
  {
    Object = 0LL;
    _InterlockedIncrement(&dword_1C00768A8);
    WdLogSingleEntry1(6LL, 1953LL);
    DxgkLogInternalTriageEvent(
      v21,
      262145LL,
      v22,
      (__int64)L"Couldn't allocate a backing section for a large allocation",
      1953LL,
      0LL,
      0LL,
      0LL);
LABEL_59:
    if ( a4 != 3 && a4 != 4 )
    {
      if ( a4 != 5 && a4 != 6 )
      {
        goto LABEL_63;
      }
      if ( Address )
      {
        MmUnmapViewInSystemSpace(Address);
      }
    }
    if ( Object )
    {
      if ( v58 )
      {
        ObCloseHandle(v58, ((unsigned __int64)v58 & 0xFFFFFFFF80000000uLL) == 0);
      }
      ObfDereferenceObject(Object);
    }
    goto LABEL_73;
  }
  ObfReferenceObject(Object);
  inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v58);
  v17 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)Object, inserted);
    DxgkLogInternalTriageEvent(
      v24,
      0x40000LL,
      v25,
      (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
      (__int64)Object,
      v17,
      0LL,
      0LL);
    goto LABEL_59;
  }
  if ( (unsigned int)(a4 - 5) <= 1 )
  {
    v26 = MmMapViewInSystemSpace(Object, &Address, &Size);
    v17 = v26;
    if ( v26 < 0 )
    {
      _InterlockedIncrement(&dword_1C00768A4);
      WdLogSingleEntry1(6LL, v26);
      v29 = L"Failed VA mapping. Status = 0x%I64x\n";
LABEL_32:
      DxgkLogInternalTriageEvent(v27, 262145LL, v28, (__int64)v29, v17, 0LL, 0LL, 0LL);
      goto LABEL_59;
    }
  }
LABEL_33:
  v30 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
  if ( !v30 || (v31 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v30), (v10 = v31) == 0LL) )
  {
    _InterlockedIncrement(&dword_1C00767FC);
    v37 = 2069LL;
    WdLogSingleEntry1(6LL, 2069LL);
    v40 = L"Couldn't allocate memory for VIDMM_LINEAR_POOL structure.\n";
    goto LABEL_57;
  }
  v32 = VIDMM_LINEAR_POOL::Init(v31, Size, 0, 0LL, 0LL);
  v17 = v32;
  if ( v32 < 0 )
  {
    _InterlockedIncrement(&dword_1C0076800);
    WdLogSingleEntry1(6LL, v32);
    v29 = L"Couldn't initialized pool for process heap block, Status = 0x%08X.\n";
    goto LABEL_32;
  }
  v33 = operator new(0x68uLL, 0x31316956u, POOL_FLAG_PAGED);
  v36 = v33;
  if ( !v33 )
  {
    _InterlockedIncrement(&dword_1C0076804);
    v37 = 2091LL;
    WdLogSingleEntry1(6LL, 2091LL);
    v40 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_BLOCK() structure.\n";
LABEL_57:
    DxgkLogInternalTriageEvent(v38, 262145LL, v39, (__int64)v40, v37, 0LL, 0LL, 0LL);
LABEL_58:
    LODWORD(v17) = -1073741801;
    goto LABEL_59;
  }
  *(_QWORD *)v33 = a1;
  v33[6] = 0;
  *((_QWORD *)v33 + 4) = Address;
  *((_QWORD *)v33 + 5) = Size;
  v41 = 2;
  v42 = (v9 >> 23) & 1;
  v36[12] = v8;
  *((_QWORD *)v36 + 9) = v10;
  *((_QWORD *)v36 + 7) = v11;
  if ( a4 != 2 )
  {
    v41 = 0;
  }
  v36[20] = a4;
  v36[16] = v41 | v42;
  *((_QWORD *)v36 + 11) = Object;
  *((_QWORD *)v36 + 12) = v58;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v34) + 24) = v36;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) += *((_QWORD *)v36 + 5);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
  v43 = *(_QWORD **)(a1 + 8);
  v44 = *((_QWORD *)v36 + 5);
  if ( a4 == 1 )
  {
    v43[21] += v44;
  }
  else if ( a4 == 2 )
  {
    v43[23] += v44;
  }
  else
  {
    v43[25] += v44;
  }
  if ( bTracingEnabled )
  {
    v45 = Address;
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v45 = Object;
    }
    if ( (byte_1C0076A42 & 2) != 0 )
    {
      LODWORD(v55) = 1;
      LODWORD(v54) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      LODWORD(Handlea) = a4;
      McTemplateK0pxqqt_EtwWriteTransfer(
        (unsigned int)v54,
        &EventCreateProcessAllocation,
        v35,
        v45,
        Size,
        Handlea,
        v54,
        v55);
    }
  }
  BlockListHead = VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a4, (__int64)(v36 + 2));
  v48 = *(_QWORD *)BlockListHead;
  if ( *(_QWORD *)(*(_QWORD *)BlockListHead + 8LL) != BlockListHead )
  {
    __fastfail(3u);
  }
  v47[1] = BlockListHead;
  *v47 = v48;
  *(_QWORD *)(v48 + 8) = v47;
  *(_QWORD *)BlockListHead = v47;
  *a5 = v36;
  return (unsigned int)v17;
}
