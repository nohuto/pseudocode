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
  int v28; // eax
  int v29; // edi
  int v30; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v31; // rax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v32; // rax
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  int v36; // ecx
  NTSTATUS inserted; // eax
  __int64 v38; // rdx
  NTSTATUS v39; // eax
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  PVOID v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // r8
  LONGLONG *v44; // rcx
  PVOID v45; // rax
  _QWORD *v46; // rcx
  PVOID v47; // rcx
  PVOID v48; // rdx
  PVOID v49; // r9
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r8
  PVOID *NewObject; // [rsp+20h] [rbp-69h]
  __int64 NewObjecta; // [rsp+20h] [rbp-69h]
  PHANDLE Handle; // [rsp+28h] [rbp-61h]
  PHANDLE Handlea; // [rsp+28h] [rbp-61h]
  PHANDLE Handleb; // [rsp+28h] [rbp-61h]
  __int64 v58; // [rsp+30h] [rbp-59h]
  __int64 v59; // [rsp+38h] [rbp-51h]
  int v60; // [rsp+50h] [rbp-39h]
  PVOID Address; // [rsp+58h] [rbp-31h] BYREF
  PVOID Object; // [rsp+60h] [rbp-29h] BYREF
  HANDLE v63; // [rsp+68h] [rbp-21h] BYREF
  HANDLE v64; // [rsp+70h] [rbp-19h]
  int v65; // [rsp+78h] [rbp-11h] BYREF
  __int64 v66; // [rsp+80h] [rbp-9h]
  char v67; // [rsp+88h] [rbp-1h]
  int v68; // [rsp+D0h] [rbp+47h]
  SIZE_T Size; // [rsp+D8h] [rbp+4Fh] BYREF

  Size = a2;
  v65 = -1;
  v10 = (unsigned int)a3;
  v66 = 0LL;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v67 = 1;
    v65 = 8004;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8004);
    }
  }
  else
  {
    v67 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry();
  Address = 0LL;
  Object = 0LL;
  v63 = 0LL;
  v68 = 0;
  v60 = 0;
  v64 = 0LL;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
    if ( v67 )
    {
      if ( byte_1C0076A41 < 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v65);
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
    Handlea = 0LL;
    NewObjecta = 321LL;
LABEL_41:
    v38 = 262145LL;
    goto LABEL_42;
  }
  memset(v23, 0, 0x70uLL);
  switch ( a4 )
  {
    case 3:
      goto LABEL_33;
    case 4:
LABEL_32:
      v36 = 134479872;
LABEL_34:
      LODWORD(Handle) = v36;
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
        Handlea = 0LL;
        NewObjecta = 359LL;
        goto LABEL_41;
      }
      ObfReferenceObject(Object);
      inserted = ObInsertObject(Object, 0LL, 0, 0, 0LL, &v63);
      v25 = inserted;
      if ( inserted < 0 )
      {
        WdLogSingleEntry2(1LL, (__int64)Object, inserted);
        v38 = 0x40000LL;
        Handlea = (PHANDLE)v25;
        NewObjecta = (__int64)Object;
LABEL_42:
        DxgkLogInternalTriageEvent(v26, v38, v27);
        if ( a4 != 3 && a4 != 4 )
        {
          if ( a4 != 5 && a4 != 6 )
          {
LABEL_46:
            if ( Address )
            {
              VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
              (*((void (__fastcall **)(__int64, PVOID *, SIZE_T *, __int64, __int64, PHANDLE, _QWORD, _QWORD))VirtualMemoryInterface
               + 2))(
                -1LL,
                &Address,
                &Size,
                0x8000LL,
                NewObjecta,
                Handlea,
                0LL,
                0LL);
            }
LABEL_54:
            if ( v24 )
            {
              ExFreeToPagedLookasideList(Lookaside, v24);
            }
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
            if ( v67 && byte_1C0076A41 < 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v65);
            }
            return (unsigned int)v25;
          }
          if ( Address )
          {
            MmUnmapViewInSystemSpace(Address);
          }
        }
        v41 = Object;
        if ( Object )
        {
          if ( v63 )
          {
            ObCloseHandle(v63, ((unsigned __int64)v63 & 0xFFFFFFFF80000000uLL) == 0);
            v41 = Object;
          }
          ObfDereferenceObject(v41);
        }
        goto LABEL_54;
      }
      if ( (unsigned int)(a4 - 5) <= 1 )
      {
        v39 = MmMapViewInSystemSpace(Object, &Address, &Size);
        v25 = v39;
        if ( v39 < 0 )
        {
          _InterlockedIncrement(&dword_1C00768A4);
          WdLogSingleEntry1(6LL, v39);
          Handlea = 0LL;
          NewObjecta = v25;
          goto LABEL_41;
        }
      }
      goto LABEL_60;
    case 5:
LABEL_33:
      v36 = 1208221696;
      goto LABEL_34;
    case 6:
      goto LABEL_32;
  }
  v28 = 4;
  v29 = 8400896;
  if ( a4 != 2 )
  {
    v28 = 1028;
  }
  v68 = v28;
  v30 = 12288;
  if ( a4 != 2 )
  {
    v30 = 8400896;
  }
  if ( !a9 )
  {
    v29 = v30;
  }
  v60 = v29;
  v31 = DxgkGetVirtualMemoryInterface();
  if ( (*(int (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v31)(-1LL, &Address, 0LL, &Size, v29, v68) < 0 )
  {
    v60 = 12288;
    v32 = DxgkGetVirtualMemoryInterface();
    LODWORD(v25) = (*(__int64 (__fastcall **)(__int64, PVOID *, _QWORD, SIZE_T *, int, int))v32)(
                     -1LL,
                     &Address,
                     0LL,
                     &Size,
                     12288,
                     v68);
    if ( (int)v25 < 0 )
    {
      Address = 0LL;
      _InterlockedIncrement(&dword_1C0076880);
      v33 = 439LL;
      WdLogSingleEntry1(6LL, 439LL);
LABEL_31:
      Handlea = 0LL;
      NewObjecta = v33;
      DxgkLogInternalTriageEvent(v34, 262145LL, v35);
      goto LABEL_46;
    }
  }
  v64 = MmSecureVirtualMemory(Address, Size, 4u);
  if ( !v64 )
  {
    LODWORD(v25) = -1073741801;
    _InterlockedIncrement(&dword_1C0076880);
    v33 = 457LL;
    WdLogSingleEntry1(6LL, 457LL);
    goto LABEL_31;
  }
LABEL_60:
  v24->LowPart |= 1u;
  v44 = a6;
  v24[7].QuadPart = Size;
  v24[6].QuadPart = (LONGLONG)v64;
  LOBYTE(v24[9].LowPart) = 0;
  v24[1].QuadPart = (LONGLONG)Address;
  v24[2].LowPart = v68;
  v24[2].HighPart = v60;
  v24[4].QuadPart = (LONGLONG)Object;
  v24[5].QuadPart = (LONGLONG)v63;
  v24[3].LowPart = a4;
  v24[10].QuadPart = 0LL;
  v45 = Address;
  *v15 = v24;
  *v44 = (LONGLONG)v45;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL) += Size;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 144LL) += Size;
  ++*(_DWORD *)(*(_QWORD *)(a1 + 8) + 156LL);
  v46 = *(_QWORD **)(a1 + 8);
  if ( a4 == 1 )
  {
    v46[20] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL) += Size;
  }
  else if ( a4 == 2 )
  {
    v46[22] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 184LL) += Size;
  }
  else
  {
    v46[24] += Size;
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 200LL) += Size;
  }
  if ( bTracingEnabled )
  {
    v47 = Address;
    v48 = Object;
    v49 = Address;
    v50 = *(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL);
    if ( (unsigned int)(a4 - 3) <= 3 )
    {
      v49 = Object;
    }
    if ( (byte_1C0076A42 & 2) != 0 )
    {
      LODWORD(v59) = 0;
      LODWORD(v58) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL);
      LODWORD(Handleb) = a4;
      McTemplateK0pxqqt_EtwWriteTransfer(
        (__int64)Address,
        &EventCreateProcessAllocation,
        v50,
        v49,
        Size,
        Handleb,
        v58,
        v59);
      v47 = Address;
      v48 = Object;
    }
    if ( bTracingEnabled )
    {
      if ( (unsigned int)(a4 - 3) <= 3 )
      {
        v47 = v48;
      }
      if ( (byte_1C0076A41 & 8) != 0 )
      {
        McTemplateK0qxxx_EtwWriteTransfer(
          (__int64)v47,
          &EventCreateProcessAllocationDetails,
          v50,
          *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
          (char)v24,
          Size,
          (char)v47);
      }
    }
  }
  LOBYTE(v17->L.ListHead.Alignment) = 1;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v65);
  if ( v67 && byte_1C0076A41 < 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v65);
  }
  return 0LL;
}
