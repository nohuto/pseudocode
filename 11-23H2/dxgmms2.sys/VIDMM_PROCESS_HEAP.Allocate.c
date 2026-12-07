/*
 * XREFs of ?Allocate@VIDMM_PROCESS_HEAP@@UEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX22PEAEEE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateSmallAllocation@VIDMM_PROCESS_HEAP@@QEAAJ_KIW4_VIDMM_PROCESS_HEAP_MAPPING@@PEAPEAX2PEAEE@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qxxx_EtwWriteTransfer
 *     memset
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::Allocate(
        __int64 a1,
        SIZE_T a2,
        __int64 a3,
        int a4,
        union _LARGE_INTEGER **a5,
        LONGLONG *a6,
        __int64 a7,
        PPAGED_LOOKASIDE_LIST Lookaside,
        char a9)
{
  __int64 v10; // rdi
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // r8
  union _LARGE_INTEGER **v15; // r13
  LONGLONG *v16; // rcx
  PPAGED_LOOKASIDE_LIST v17; // r12
  SIZE_T v18; // rdx
  unsigned int SmallAllocation; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  union _LARGE_INTEGER *v23; // rax
  union _LARGE_INTEGER *v24; // r14
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // r8
  const wchar_t *v28; // r9
  int v29; // eax
  int v30; // edi
  int v31; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v32; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v33; // rax
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r8
  const wchar_t *v37; // r9
  int v38; // ecx
  NTSTATUS inserted; // eax
  __int64 v40; // rcx
  __int64 v41; // r8
  NTSTATUS v42; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  LONGLONG *v47; // rcx
  PVOID v48; // rax
  _QWORD *v49; // rcx
  PVOID v50; // rcx
  PVOID v51; // rdx
  PVOID v52; // r9
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-69h]
  __int64 NewObjecta; // [rsp+20h] [rbp-69h]
  PHANDLE Handle; // [rsp+28h] [rbp-61h]
  PHANDLE Handlea; // [rsp+28h] [rbp-61h]
  __int64 v60; // [rsp+30h] [rbp-59h]
  __int64 v61; // [rsp+38h] [rbp-51h]
  int v62; // [rsp+50h] [rbp-39h]
  PVOID Address; // [rsp+58h] [rbp-31h] BYREF
  PVOID Object; // [rsp+60h] [rbp-29h] BYREF
  HANDLE v65; // [rsp+68h] [rbp-21h] BYREF
  HANDLE v66; // [rsp+70h] [rbp-19h]
  int v67; // [rsp+78h] [rbp-11h] BYREF
  __int64 v68; // [rsp+80h] [rbp-9h]
  char v69; // [rsp+88h] [rbp-1h]
  int v70; // [rsp+D0h] [rbp+47h]
  SIZE_T Size; // [rsp+D8h] [rbp+4Fh] BYREF

  Size = a2;
  v67 = -1;
  v10 = (unsigned int)a3;
  v68 = 0LL;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v69 = 1;
    v67 = 8004;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8004);
    }
  }
  else
  {
    v69 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v67, 8004LL);
  Address = 0LL;
  Object = 0LL;
  v65 = 0LL;
  v70 = 0;
  v62 = 0;
  v66 = 0LL;
  if ( g_IsInternalReleaseOrDbg )
  {
    v13 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
    v13[3] = Size;
    v13[4] = v10;
    v13[5] = a1;
  }
  if ( PsGetCurrentProcess(v13, v12, v14) != **(_QWORD **)(a1 + 8) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  v15 = a5;
  v16 = a6;
  v17 = Lookaside;
  v18 = Size;
  *a5 = 0LL;
  *v16 = 0LL;
  LOBYTE(v17->L.ListHead.Alignment) = 0;
  if ( v18 < (unsigned int)dword_1C00763E8 )
  {
    SmallAllocation = VIDMM_PROCESS_HEAP::AllocateSmallAllocation(a1, v18, v10, a4, v15, v16, v17, a9);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
    if ( v69 )
    {
      if ( byte_1C0076A41 < 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v67);
      }
    }
    return SmallAllocation;
  }
  Lookaside = (PPAGED_LOOKASIDE_LIST)(a1 + 64);
  v23 = (union _LARGE_INTEGER *)ExAllocateFromPagedLookasideList((PPAGED_LOOKASIDE_LIST)(a1 + 64));
  v24 = v23;
  if ( !v23 )
  {
    LODWORD(v25) = -1073741801;
    _InterlockedIncrement(&dword_1C00767F4);
    WdLogSingleEntry1(6LL, 321LL);
    v28 = L"Couldn't allocate memory for VIDMM_PROCESS_HEAP_ALLOC structure.\n";
    NewObjecta = 321LL;
LABEL_41:
    DxgkLogInternalTriageEvent(v26, 262145LL, v27, (__int64)v28, NewObjecta, 0LL, 0LL, 0LL);
    goto LABEL_42;
  }
  memset(v23, 0, 0x70uLL);
  switch ( a4 )
  {
    case 3:
      goto LABEL_33;
    case 4:
LABEL_32:
      v38 = 134479872;
LABEL_34:
      LODWORD(Handle) = v38;
      a5 = (union _LARGE_INTEGER **)Size;
      LODWORD(NewObject) = 4;
      LODWORD(v25) = MmCreateSection(
                       (__int64)&Object,
                       0LL,
                       0LL,
                       (__int64)&a5,
                       (__int64)NewObject,
                       (__int64)Handle,
                       -1LL,
                       0LL);
      if ( (int)v25 < 0 )
      {
        Object = 0LL;
        _InterlockedIncrement(&dword_1C00768A8);
        WdLogSingleEntry1(6LL, 359LL);
        v28 = L"Couldn't allocate a backing section for a large allocation";
        NewObjecta = 359LL;
        goto LABEL_41;
      }
      ObfReferenceObject(Object);
      inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v65);
      v25 = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(1LL, (__int64)Object, inserted);
        DxgkLogInternalTriageEvent(
          v40,
          0x40000LL,
          v41,
          (__int64)L"Unable to insert section object 0x%I64p into handle table, Status = 0x%I64p",
          (__int64)Object,
          v25,
          0LL,
          0LL);
LABEL_42:
        if ( a4 != 3 && a4 != 4 )
        {
          if ( a4 != 5 && a4 != 6 )
          {
LABEL_46:
            if ( Address )
            {
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64))VirtualMemoryInterface + 2))(
                -1LL,
                &Address,
                &Size,
                0x8000LL);
            }
LABEL_54:
            if ( v24 )
            {
              ExFreeToPagedLookasideList(Lookaside, v24);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
            if ( v69 && byte_1C0076A41 < 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v67);
            }
            return (unsigned int)v25;
          }
          if ( Address )
          {
            MmUnmapViewInSystemSpace(Address);
          }
        }
        v44 = Object;
        if ( Object )
        {
          if ( v65 )
          {
            ObCloseHandle(v65, ((unsigned __int64)v65 & 0xFFFFFFFF80000000uLL) == 0);
            v44 = Object;
          }
          ObfDereferenceObject(v44);
        }
        goto LABEL_54;
      }
      if ( (unsigned int)(a4 - 5) <= 1 )
      {
        v42 = MmMapViewInSystemSpace(Object, &Address, &Size);
        v25 = v42;
        if ( v42 < 0 )
        {
          _InterlockedIncrement(&dword_1C00768A4);
          WdLogSingleEntry1(6LL, v42);
          v28 = L"Failed VA mapping. Status = 0x%I64x\n";
          NewObjecta = v25;
          goto LABEL_41;
        }
      }
      goto LABEL_60;
    case 5:
LABEL_33:
      v38 = 1208221696;
      goto LABEL_34;
    case 6:
      goto LABEL_32;
  }
  v29 = 4;
  v30 = 8400896;
  if ( a4 != 2 )
  {
    v29 = 1028;
  }
  v70 = v29;
  v31 = 12288;
  if ( a4 != 2 )
  {
    v31 = 8400896;
  }
  if ( !a9 )
  {
    v30 = v31;
  }
  v62 = v30;
  v32 = DxgkGetVirtualMemoryInterface();
  if ( (*(int (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v32)(-1LL, &Address, 0LL, &Size, v30, v70) < 0 )
  {
    v62 = 12288;
    v33 = DxgkGetVirtualMemoryInterface();
    LODWORD(v25) = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v33)(
                     -1LL,
                     &Address,
                     0LL,
                     &Size,
                     12288,
                     v70);
    if ( (int)v25 < 0 )
    {
      Address = 0LL;
      _InterlockedIncrement(&dword_1C0076880);
      v34 = 439LL;
      WdLogSingleEntry1(6LL, 439LL);
      v37 = L"Couldn't commit virtual memory\n";
LABEL_31:
      DxgkLogInternalTriageEvent(v35, 262145LL, v36, (__int64)v37, v34, 0LL, 0LL, 0LL);
      goto LABEL_46;
    }
  }
  v66 = MmSecureVirtualMemory(Address, Size, 4u);
  if ( !v66 )
  {
    LODWORD(v25) = -1073741801;
    _InterlockedIncrement(&dword_1C0076880);
    v34 = 457LL;
    WdLogSingleEntry1(6LL, 457LL);
    v37 = L"Couldn't secure the virtual memory range for the allocation.\n";
    goto LABEL_31;
  }
LABEL_60:
  v24->LowPart |= 1u;
  v47 = a6;
  v24[7].QuadPart = Size;
  v24[6].QuadPart = (LONGLONG)v66;
  LOBYTE(v24[9].LowPart) = 0;
  v24[1].QuadPart = (LONGLONG)Address;
  v24[2].LowPart = v70;
  v24[2].HighPart = v62;
  v24[4].QuadPart = (LONGLONG)Object;
  v24[5].QuadPart = (LONGLONG)v65;
  v24[3].LowPart = a4;
  v24[10].QuadPart = 0LL;
  v48 = Address;
  *v15 = v24;
  *v47 = (LONGLONG)v48;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += Size;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) += Size;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 156LL);
  v49 = *(_QWORD **)(a1 + 8);
  if ( a4 == 1 )
  {
    v49[20] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL) += Size;
  }
  else if ( a4 == 2 )
  {
    v49[22] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) += Size;
  }
  else
  {
    v49[24] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) += Size;
  }
  if ( bTracingEnabled )
  {
    v50 = Address;
    v51 = Object;
    v52 = Address;
    v53 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v52 = Object;
    }
    if ( (byte_1C0076A42 & 2) != 0 )
    {
      LODWORD(v61) = 0;
      LODWORD(v60) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      LODWORD(Handlea) = a4;
      McTemplateK0pxqqt_EtwWriteTransfer(
        (__int64)Address,
        &EventCreateProcessAllocation,
        v53,
        v52,
        Size,
        Handlea,
        v60,
        v61);
      v50 = Address;
      v51 = Object;
    }
    if ( bTracingEnabled )
    {
      if ( (unsigned int)(a4 - 3) <= 3 )
      {
        v50 = v51;
      }
      if ( (byte_1C0076A41 & 8) != 0 )
      {
        McTemplateK0qxxx_EtwWriteTransfer(
          (__int64)v50,
          &EventCreateProcessAllocationDetails,
          v53,
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (char)v24,
          Size,
          (char)v50);
      }
    }
  }
  LOBYTE(v17->L.ListHead.Alignment) = 1;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v67);
  if ( v69 && byte_1C0076A41 < 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v54, &EventProfilerExit, v55, v67);
  }
  return 0LL;
}
