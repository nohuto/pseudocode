/*
 * XREFs of ?MemoryTransferInternal@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 * Callers:
 *     ?MemoryTransfer@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 * Callees:
 *     ?ChargeEvictionTransfer@VIDMM_PROCESS@@QEAAXK_K@Z
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAA_NKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEAX@Z
 *     ?DdiBuildPagingBuffer@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?IsPagingOperationPending@VIDMM_GLOBAL@@QEAAEPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?MemoryTransferUsingGpuVa@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@PEAT_LARGE_INTEGER@@PEAU_MDL@@234U_DXGK_TRANSFERFLAGS@@@Z
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 *     ?SetupForBuildPagingBuffer@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?SetupForBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@@Z
 *     ?VerifyAllocationIsIdle@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRecordTransfer@@YAXPEAU_VIDMM_GLOBAL_STATISTICS@@_KI@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0pppxxq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::MemoryTransferInternal(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        void **a3,
        SIZE_T a4,
        char *a5,
        struct VIDMM_SEGMENT *a6,
        union _LARGE_INTEGER *a7,
        struct _MDL *a8,
        struct VIDMM_SEGMENT *a9,
        union _LARGE_INTEGER *a10,
        struct _MDL *a11,
        DXGK_TRANSFERFLAGS a12)
{
  unsigned int v13; // r12d
  unsigned __int64 *v16; // rdi
  LONGLONG QuadPart; // rdx
  LONGLONG v18; // rcx
  __int64 v19; // rcx
  struct _VIDMM_GLOBAL_ALLOC *v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rax
  char *v23; // rdi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  UINT Value; // eax
  D3DGPU_VIRTUAL_ADDRESS v28; // rax
  struct _MDL *v29; // rax
  struct _MDL *v30; // rax
  BOOL v31; // ecx
  int v32; // eax
  ADAPTER_RENDER *v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  int v36; // edi
  __int64 v37; // r12
  HANDLE CurrentProcessId; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  struct VIDMM_SEGMENT *v41; // [rsp+48h] [rbp-C0h]
  __int64 v42; // [rsp+78h] [rbp-90h]
  struct _DXGKARG_BUILDPAGINGBUFFER v43; // [rsp+88h] [rbp-80h] BYREF
  int v44; // [rsp+1F8h] [rbp+F0h]

  v13 = a2;
  v42 = a2;
  if ( (*(_BYTE *)(1616LL * a2 + *((_QWORD *)this + 5028) + 444) & 0x10) == 0 )
  {
    memset(&v43, 0, sizeof(v43));
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v19) + 24) = a3;
      v22 = WdLogNewEntry5_WdTrace(v21);
      v23 = a5;
      *(_QWORD *)(v22 + 24) = a4;
      *(_QWORD *)(v22 + 32) = a5;
      v25 = (_QWORD *)WdLogNewEntry5_WdTrace(v24);
      v25[3] = a6;
      v25[4] = a7;
      v25[5] = a8;
      v26 = (_QWORD *)WdLogNewEntry5_WdTrace(a8);
      v26[4] = a10;
      v26[5] = a11;
      v26[3] = a9;
    }
    else
    {
      v23 = a5;
    }
    VIDMM_GLOBAL::SetupForBuildPagingBuffer(this, v13, v20, &v43);
    Value = a12.Value;
    v43.Transfer.Flags = a12;
    if ( a3 )
    {
      if ( !v23 )
      {
        Value = a12.Value | 8;
        v43.Transfer.Flags.Value = a12.Value | 8;
      }
      if ( &v23[a4] == a3[2] )
      {
        v43.Transfer.Flags.Value = Value | 0x10;
      }
    }
    while ( 1 )
    {
      VIDMM_GLOBAL::SetupForBuildPagingBufferIteration(this, v13, (struct _VIDMM_GLOBAL_ALLOC *)a3, &v43);
      if ( a3 )
      {
        v28 = *((_QWORD *)a3[69] + 5);
      }
      else
      {
        v28 = 0LL;
      }
      v43.Operation = DXGK_OPERATION_TRANSFER;
      v43.Transfer.MdlOffset = 0;
      v43.Transfer.TransferOffset = (unsigned int)v23;
      v43.UpdateContextAllocation.ContextAllocation = v28;
      v43.Transfer.TransferSize = a4;
      if ( a6 )
      {
        v43.Transfer.Source.SegmentId = VIDMM_SEGMENT::DriverId(a6);
        v29 = (struct _MDL *)(a7->QuadPart + *((_QWORD *)a6 + 3));
      }
      else
      {
        v43.Transfer.Source.SegmentId = 0;
        v29 = a8;
      }
      v43.Transfer.Source.SegmentAddress.QuadPart = (LONGLONG)v29;
      if ( a9 )
      {
        v43.Transfer.Destination.SegmentId = VIDMM_SEGMENT::DriverId(a9);
        v30 = (struct _MDL *)(a10->QuadPart + *((_QWORD *)a9 + 3));
      }
      else
      {
        v43.Transfer.Destination.SegmentId = 0;
        v30 = a11;
      }
      v43.Transfer.Destination.SegmentAddress.QuadPart = (LONGLONG)v30;
      if ( a3 )
      {
        v31 = !VIDMM_GLOBAL::IsPagingOperationPending(this, (struct _VIDMM_GLOBAL_ALLOC *)a3, 0);
      }
      else
      {
        v31 = 1;
      }
      v43.Transfer.Flags.Value = v43.Transfer.Flags.Value & 0xFFFFFFFB | (4 * v31);
      v32 = ADAPTER_RENDER::DdiBuildPagingBuffer(
              *((ADAPTER_RENDER **)this + 2),
              (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v43);
      v44 = v32;
      if ( a3 && v32 == -1071775486 )
      {
        VIDMM_GLOBAL::WaitForAllPagingEngines(this, (struct _VIDMM_GLOBAL_ALLOC *)a3);
        VIDMM_GLOBAL::VerifyAllocationIsIdle(this, (struct _VIDMM_GLOBAL_ALLOC *)a3);
        v33 = (ADAPTER_RENDER *)*((_QWORD *)this + 2);
        v43.Transfer.Flags.Value |= 4u;
        v44 = ADAPTER_RENDER::DdiBuildPagingBuffer(
                v33,
                (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v43);
      }
      v34 = *((_QWORD *)this + 879);
      if ( v34 && (!a9 || (*((_DWORD *)a9 + 20) & 0x1001) != 0) )
      {
        VIDMM_PROCESS::ChargeEvictionTransfer(
          *(VIDMM_PROCESS **)(v34 + 8),
          *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
          a4);
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)this + 987, a4);
      if ( !bTracingEnabled )
      {
        goto LABEL_50;
      }
      if ( !a6 )
      {
        goto LABEL_46;
      }
      v35 = *((_DWORD *)a6 + 20);
      if ( (v35 & 0x1001) == 0 )
      {
        if ( a9 && (*((_DWORD *)a9 + 20) & 2) != 0 )
        {
          v36 = 4;
        }
        else
        {
          v36 = 2;
        }
        goto LABEL_47;
      }
      v36 = 3;
      if ( (v35 & 2) == 0 )
      {
LABEL_46:
        v36 = 1;
      }
LABEL_47:
      v37 = *((_QWORD *)this + v42 + 143);
      CurrentProcessId = PsGetCurrentProcessId();
      if ( (byte_1C0076A41 & 8) != 0 )
      {
        LODWORD(v41) = v36;
        McTemplateK0pppxxq_EtwWriteTransfer((__int64)a5, v39, v40, CurrentProcessId, a3, v37, a5, a4, v41);
      }
      VidMmRecordTransfer((VIDMM_GLOBAL *)((char *)this + 7184), a4, v36);
      v13 = a2;
LABEL_50:
      VIDMM_GLOBAL::CompleteBuildPagingBufferIteration(this, v13, (struct _VIDMM_GLOBAL_ALLOC *)a3, &v43, v44, 0, 0LL);
      LODWORD(v23) = (_DWORD)a5;
      if ( v44 >= 0 )
      {
        return;
      }
    }
  }
  v16 = (unsigned __int64 *)(a3 + 46);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v16, 0);
  v16[1] = (unsigned __int64)KeGetCurrentThread();
  if ( a3[21] == a3 + 21 )
  {
    v16[1] = 0LL;
    ExReleasePushLockExclusiveEx(v16, 0);
    KeLeaveCriticalRegion();
    if ( a10 )
    {
      QuadPart = a10->QuadPart;
    }
    else
    {
      QuadPart = 0LL;
    }
    if ( a7 )
    {
      v18 = a7->QuadPart;
    }
    else
    {
      v18 = 0LL;
    }
    VIDMM_GLOBAL::MemoryTransferUsingGpuVaWorker(
      this,
      v13,
      (struct _VIDMM_GLOBAL_ALLOC *)a3,
      a4,
      (unsigned __int64)a5,
      a6,
      v18,
      a8,
      a9,
      QuadPart,
      a11,
      0LL,
      a12,
      0LL);
  }
  else
  {
    VIDMM_GLOBAL::MemoryTransferUsingGpuVa(
      this,
      v13,
      (struct _VIDMM_GLOBAL_ALLOC *)a3,
      a4,
      (unsigned __int64)a5,
      a6,
      a7,
      a8,
      a9,
      a10,
      a11,
      a12);
    v16[1] = 0LL;
    ExReleasePushLockExclusiveEx(v16, 0);
    KeLeaveCriticalRegion();
  }
}
