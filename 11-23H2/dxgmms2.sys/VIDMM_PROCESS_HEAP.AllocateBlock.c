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
  __int64 v26; // rdx
  NTSTATUS v27; // eax
  VIDMM_LINEAR_POOL *v28; // rax
  VIDMM_LINEAR_POOL *v29; // rax
  int v30; // eax
  _DWORD *v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  _DWORD *v34; // rbx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // eax
  int v39; // r15d
  _QWORD *v40; // rcx
  __int64 v41; // rax
  PVOID v42; // r9
  __int64 BlockListHead; // rax
  _QWORD *v44; // r8
  __int64 v45; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v46; // rax
  __int64 NewObject; // [rsp+20h] [rbp-50h]
  PHANDLE Handle; // [rsp+28h] [rbp-48h]
  __int64 v50; // [rsp+30h] [rbp-40h]
  __int64 v51; // [rsp+38h] [rbp-38h]
  PVOID Object; // [rsp+50h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+58h] [rbp-18h] BYREF
  HANDLE v54; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T v55; // [rsp+68h] [rbp-8h] BYREF
  PVOID Address; // [rsp+B8h] [rbp+48h] BYREF

  v7 = a2 + a3;
  Address = 0LL;
  v8 = 0;
  Object = 0LL;
  *a5 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v54 = 0LL;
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
            v51 = 0LL;
            v50 = 0LL;
            Handle = 0LL;
            NewObject = v17;
            DxgkLogInternalTriageEvent(v18, 262145LL, v19);
LABEL_63:
            if ( v11 )
            {
              MmUnsecureVirtualMemory(v11);
            }
            if ( Address )
            {
              v46 = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64, __int64, PHANDLE, __int64, __int64))v46 + 2))(
                -1LL,
                &Address,
                &Size,
                0x8000LL,
                NewObject,
                Handle,
                v50,
                v51);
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
  v55 = v12;
  LODWORD(Handle) = v20;
  LODWORD(NewObject) = 4;
  LODWORD(v17) = MmCreateSection((__int64)&Object, 0LL, 0LL, (__int64)&v55, NewObject, (__int64)Handle, -1LL, 0LL);
  if ( (int)v17 < 0 )
  {
    Object = 0LL;
    _InterlockedIncrement(&dword_1C00768A8);
    WdLogSingleEntry1(6LL, 1953LL);
    v51 = 0LL;
    v50 = 0LL;
    Handle = 0LL;
    NewObject = 1953LL;
    DxgkLogInternalTriageEvent(v21, 262145LL, v22);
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
      if ( v54 )
      {
        ObCloseHandle(v54, ((unsigned __int64)v54 & 0xFFFFFFFF80000000uLL) == 0);
      }
      ObfDereferenceObject(Object);
    }
    goto LABEL_73;
  }
  ObfReferenceObject(Object);
  inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v54);
  v17 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)Object, inserted);
    v51 = 0LL;
    v26 = 0x40000LL;
    v50 = 0LL;
    Handle = (PHANDLE)v17;
    NewObject = (__int64)Object;
LABEL_28:
    DxgkLogInternalTriageEvent(v24, v26, v25);
    goto LABEL_59;
  }
  if ( (unsigned int)(a4 - 5) <= 1 )
  {
    v27 = MmMapViewInSystemSpace(Object, &Address, &Size);
    v17 = v27;
    if ( v27 < 0 )
    {
      _InterlockedIncrement(&dword_1C00768A4);
      WdLogSingleEntry1(6LL, v27);
LABEL_32:
      v26 = 262145LL;
      v51 = 0LL;
      v50 = 0LL;
      Handle = 0LL;
      NewObject = v17;
      goto LABEL_28;
    }
  }
LABEL_33:
  v28 = (VIDMM_LINEAR_POOL *)operator new(0x140uLL, 0x37316956u, POOL_FLAG_NON_PAGED);
  if ( !v28 || (v29 = VIDMM_LINEAR_POOL::VIDMM_LINEAR_POOL(v28), (v10 = v29) == 0LL) )
  {
    _InterlockedIncrement(&dword_1C00767FC);
    v35 = 2069LL;
    WdLogSingleEntry1(6LL, 2069LL);
    goto LABEL_57;
  }
  v30 = VIDMM_LINEAR_POOL::Init(v29, Size, 0, 0LL, 0LL);
  v17 = v30;
  if ( v30 < 0 )
  {
    _InterlockedIncrement(&dword_1C0076800);
    WdLogSingleEntry1(6LL, v30);
    goto LABEL_32;
  }
  v31 = operator new(0x68uLL, 0x31316956u, POOL_FLAG_PAGED);
  v34 = v31;
  if ( !v31 )
  {
    _InterlockedIncrement(&dword_1C0076804);
    v35 = 2091LL;
    WdLogSingleEntry1(6LL, 2091LL);
LABEL_57:
    v51 = 0LL;
    v50 = 0LL;
    Handle = 0LL;
    NewObject = v35;
    DxgkLogInternalTriageEvent(v36, 262145LL, v37);
LABEL_58:
    LODWORD(v17) = -1073741801;
    goto LABEL_59;
  }
  *(_QWORD *)v31 = a1;
  v31[6] = 0;
  *((_QWORD *)v31 + 4) = Address;
  *((_QWORD *)v31 + 5) = Size;
  v38 = 2;
  v39 = (v9 >> 23) & 1;
  v34[12] = v8;
  *((_QWORD *)v34 + 9) = v10;
  *((_QWORD *)v34 + 7) = v11;
  if ( a4 != 2 )
  {
    v38 = 0;
  }
  v34[20] = a4;
  v34[16] = v38 | v39;
  *((_QWORD *)v34 + 11) = Object;
  *((_QWORD *)v34 + 12) = v54;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v32) + 24) = v34;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) += *((_QWORD *)v34 + 5);
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL);
  v40 = *(_QWORD **)(a1 + 8);
  v41 = *((_QWORD *)v34 + 5);
  if ( a4 == 1 )
  {
    v40[21] += v41;
  }
  else if ( a4 == 2 )
  {
    v40[23] += v41;
  }
  else
  {
    v40[25] += v41;
  }
  if ( bTracingEnabled )
  {
    v42 = Address;
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v42 = Object;
    }
    if ( (byte_1C0076A42 & 2) != 0 )
    {
      LODWORD(v51) = 1;
      LODWORD(v50) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      LODWORD(Handle) = a4;
      McTemplateK0pxqqt_EtwWriteTransfer(
        (unsigned int)v50,
        &EventCreateProcessAllocation,
        v33,
        v42,
        Size,
        Handle,
        v50,
        v51);
    }
  }
  BlockListHead = VIDMM_PROCESS_HEAP::GetBlockListHead(a1, a4);
  v45 = *(_QWORD *)BlockListHead;
  if ( *(_QWORD *)(*(_QWORD *)BlockListHead + 8LL) != BlockListHead )
  {
    __fastfail(3u);
  }
  v44[1] = BlockListHead;
  *v44 = v45;
  *(_QWORD *)(v45 + 8) = v44;
  *(_QWORD *)BlockListHead = v44;
  *a5 = v34;
  return (unsigned int)v17;
}
