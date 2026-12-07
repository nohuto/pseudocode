/*
 * XREFs of ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 * Callers:
 *     ?CreateBlockForType@VIDMM_RECYCLE_HEAP@@AEAAPEAVVIDMM_RECYCLE_BLOCK@@_KE@Z
 * Callees:
 *     ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 *     ?MapHostVirtualAddressToGuest@VIDMM_PROCESS@@QEAAJPEAX_KKKPEAPEAXPEA_K2@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKK@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_RECYCLE_BLOCK::Allocate(VIDMM_RECYCLE_BLOCK *this, ULONG_PTR a2, char a3)
{
  int *v3; // r9
  int v7; // ecx
  char v8; // bp
  char v9; // dl
  PVOID *v10; // r14
  int v11; // ebx
  __int64 CurrentPartitionHandle; // rax
  int v13; // ecx
  int Section; // eax
  __int64 v15; // rbp
  NTSTATUS inserted; // eax
  NTSTATUS v17; // eax
  __int64 v18; // r9
  ULONG_PTR v19; // r8
  int v20; // ebx
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v24; // ebx
  int v25; // eax
  PVOID v26; // rcx
  __int64 v27; // r8
  const wchar_t *v28; // r9
  __int64 v29; // rdx
  int v30; // r8d
  unsigned int v31; // r8d
  PVOID *NewObject; // [rsp+20h] [rbp-58h]
  __int64 NewObjecta; // [rsp+20h] [rbp-58h]
  PHANDLE Handle; // [rsp+28h] [rbp-50h]
  PHANDLE Handlea; // [rsp+28h] [rbp-50h]
  ULONG_PTR v36; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR ViewSize; // [rsp+88h] [rbp+10h] BYREF

  ViewSize = a2;
  v3 = (int *)*((_QWORD *)this + 4);
  v7 = *v3;
  v8 = *((_BYTE *)v3 + 16);
  v9 = *((_BYTE *)v3 + 17);
  if ( (unsigned int)(*v3 - 9) <= 1 )
  {
    *((_DWORD *)this + 32) = 0x800000;
    v24 = 1028;
    if ( *v3 == 10 )
    {
      v24 = 4;
    }
    v25 = VIDMM_PROCESS::MapHostVirtualAddressToGuest(
            *(VIDMM_PROCESS **)(*((_QWORD *)v3 + 1) + 8LL),
            0LL,
            a2,
            0x800000,
            v24,
            (void **)this + 14,
            (unsigned __int64 *)this + 15,
            (void **)this + 5);
    v15 = v25;
    if ( v25 >= 0 )
    {
      v18 = *((_QWORD *)this + 5);
      *((_BYTE *)this + 132) |= 1u;
      goto LABEL_10;
    }
    _InterlockedIncrement(&dword_1C00767F8);
    WdLogSingleEntry1(6LL, v25);
    Handlea = 0LL;
    NewObjecta = v15;
    goto LABEL_32;
  }
  if ( (unsigned int)(v7 - 3) > 3 )
  {
    if ( v7 == 2 || (v20 = 1028, v7 == 8) )
    {
      v20 = 4;
    }
    v21 = 0x2000;
    *((_DWORD *)this + 32) = 0x2000;
    if ( v9 )
    {
      v21 = 2105344;
      *((_DWORD *)this + 32) = 2105344;
    }
    if ( v8 )
    {
      v21 |= 0x20400000u;
      *((_DWORD *)this + 32) = v21;
    }
    v22 = v21;
    if ( a3 && !v8 && !v9 )
    {
      v22 = v21 | 0x800000;
      *((_DWORD *)this + 32) = v21 | 0x800000;
    }
    LODWORD(v15) = VidMmAllocateVirtualMemory((void **)this + 5, &ViewSize, v22, v20);
    if ( (int)v15 >= 0
      || (v30 = *((_DWORD *)this + 32), (v30 & 0x800000) != 0)
      && (v31 = v30 & 0xFF7FFFFF,
          *((_DWORD *)this + 32) = v31,
          LODWORD(v15) = VidMmAllocateVirtualMemory((void **)this + 5, &ViewSize, v31, v20),
          (int)v15 >= 0) )
    {
      v19 = ViewSize;
      *((_QWORD *)this + 6) = *((_QWORD *)this + 5) + ViewSize;
      *((_BYTE *)this + 132) ^= (*((_BYTE *)this + 132) ^ (*((_DWORD *)this + 32) >> 23)) & 1;
      goto LABEL_20;
    }
    _InterlockedIncrement(&dword_1C00767F8);
    WdLogSingleEntry1(6LL, (int)v15);
    Handlea = 0LL;
    NewObjecta = (int)v15;
LABEL_32:
    v28 = L"Couldn't allocate virtual memory range for the block. Status 0x%08X.\n";
LABEL_34:
    v29 = 262145LL;
LABEL_36:
    DxgkLogInternalTriageEvent((__int64)v26, v29, v27, (__int64)v28, NewObjecta, (__int64)Handlea, 0LL, 0LL);
    return (unsigned int)v15;
  }
  v36 = a2;
  v10 = (PVOID *)((char *)this + 56);
  v11 = ((v7 - 4) & 0xFFFFFFFD) != 0 ? 1208221696 : 134479872;
  CurrentPartitionHandle = VIDMM_PROCESS::GetCurrentPartitionHandle();
  v13 = v11 | 0x80000;
  if ( !v8 )
  {
    v13 = v11;
  }
  LODWORD(Handle) = v13;
  LODWORD(NewObject) = 4;
  Section = MmCreateSection(
              (__int64)this + 56,
              0LL,
              0LL,
              (__int64)&v36,
              (__int64)NewObject,
              (__int64)Handle,
              CurrentPartitionHandle,
              0LL);
  v15 = Section;
  if ( Section < 0 )
  {
    _InterlockedIncrement(&dword_1C00768A8);
    WdLogSingleEntry1(6LL, Section);
    v28 = L"Couldn't allocate a backing section for an allocation, Status = 0x%I64p";
    Handlea = 0LL;
    NewObjecta = v15;
    goto LABEL_34;
  }
  ObfReferenceObject(*v10);
  inserted = ObInsertObject(*v10, 0LL, 0, 0, 0LL, (PHANDLE)this + 8);
  v15 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry2(1LL, (__int64)*v10, inserted);
    v26 = *v10;
    v28 = L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p";
    v29 = 0x40000LL;
    Handlea = (PHANDLE)v15;
    NewObjecta = (__int64)*v10;
    goto LABEL_36;
  }
  if ( (unsigned int)(**((_DWORD **)this + 4) - 5) > 1 )
  {
    v19 = ViewSize;
    *((_QWORD *)this + 6) = ViewSize;
    *((_QWORD *)this + 5) = 0LL;
    goto LABEL_20;
  }
  v17 = MmMapViewInSystemSpace(*v10, (PVOID *)this + 5, &ViewSize);
  v15 = v17;
  if ( v17 < 0 )
  {
    _InterlockedIncrement(&dword_1C00768A8);
    WdLogSingleEntry1(6LL, v17);
    v28 = L"Couldn't map view of section to kernel space. Status = 0x%I64x";
    Handlea = 0LL;
    NewObjecta = v15;
    goto LABEL_34;
  }
  v18 = *((_QWORD *)this + 5);
LABEL_10:
  v19 = ViewSize;
  *((_QWORD *)this + 6) = v18 + ViewSize;
LABEL_20:
  if ( bTracingEnabled )
  {
    if ( (byte_1C0076A42 & 2) != 0 )
    {
      McTemplateK0pxqqt_EtwWriteTransfer(**((unsigned int **)this + 4), &EventCreateProcessAllocation, v19);
    }
  }
  return 0LL;
}
