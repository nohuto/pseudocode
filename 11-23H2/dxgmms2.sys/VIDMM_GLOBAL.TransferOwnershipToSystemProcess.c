/*
 * XREFs of ?TransferOwnershipToSystemProcess@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU2@@Z
 * Callers:
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@IEAA_NPEAUVIDMM_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     ?CloseOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@PEAPEAU_VIDMM_LOCAL_ALLOC@@EU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAPEAU_KEVENT@@@Z
 *     ?OpenOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAXHPEAVDXGALLOCATION@@PEAPEAUVIDMM_ALLOC@@PEAE@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@IEAAJPEAU_VIDMM_LOCAL_ALLOC@@0@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 */

struct _VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::TransferOwnershipToSystemProcess(
        VIDMM_GLOBAL *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        struct _VIDMM_LOCAL_ALLOC *a3)
{
  struct VIDMM_DEVICE ***v6; // rdx
  __int64 v8; // r8
  struct _VIDMM_LOCAL_ALLOC *v9; // rbx
  __int64 v10; // rcx
  VIDMM_SEGMENT *v11; // r9
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct _D3DDDICB_DESTROYALLOCATION2FLAGS v19[2]; // [rsp+20h] [rbp-48h]
  struct _KEVENT **v20; // [rsp+28h] [rbp-40h]
  unsigned __int8 v21; // [rsp+70h] [rbp+8h] BYREF
  struct VIDMM_ALLOC *v22; // [rsp+88h] [rbp+20h] BYREF

  v22 = 0LL;
  v6 = (struct VIDMM_DEVICE ***)*((_QWORD *)this + 5049);
  v21 = 0;
  if ( (int)VIDMM_GLOBAL::OpenOneAllocation(this, v6, a2, 0LL, 0, 0LL, &v22, &v21) < 0 )
  {
    _InterlockedIncrement(&dword_1C0076794);
    WdLogSingleEntry2(6LL, (__int64)a2, *((_QWORD *)a2 + 1));
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Failed to open a system allocation for probe and lock transfer,             GlobalAllocation=0x%p, Size=%d\n",
      (__int64)a2,
      *((_QWORD *)a2 + 1),
      0LL,
      0LL);
    return 0LL;
  }
  v9 = *(struct _VIDMM_LOCAL_ALLOC **)v22;
  if ( *((int *)a2 + 91) > 0 )
  {
    v13 = VIDMM_GLOBAL::TransferProbeAndLockToNewProcess(
            (union _LARGE_INTEGER **)this,
            a3,
            *(struct _VIDMM_LOCAL_ALLOC **)v22);
    if ( v13 < 0 )
    {
      _InterlockedIncrement(&dword_1C0076794);
      v16 = v13;
      WdLogSingleEntry3(6LL, (__int64)a2, *((_QWORD *)a2 + 1), v13);
      DxgkLogInternalTriageEvent(
        v17,
        262145LL,
        v18,
        (__int64)L"Failed to probe an allocation transfering to system, GlobalAllocation=0x%p, Size=%d, Status=0x%p",
        (__int64)a2,
        *((_QWORD *)a2 + 1),
        v16,
        0LL);
      VIDMM_GLOBAL::CloseOneAllocation(this, (_KEVENT *)v22, 0LL, 0, 0, 0LL);
      return 0LL;
    }
  }
  if ( bTracingEnabled )
  {
    v10 = v9 ? *(unsigned int *)(*((_QWORD *)v9 + 1) + 8LL) : 0LL;
    if ( (byte_1C0076A41 & 8) != 0 )
    {
      LODWORD(v20) = v10;
      v19[0] = *(struct _D3DDDICB_DESTROYALLOCATION2FLAGS *)(*((_QWORD *)a3 + 1) + 8LL);
      McTemplateK0pqq_EtwWriteTransfer(v10, &EventTransferAllocationOwnership, v8, a2, *(_QWORD *)&v19[0].0, v20);
    }
  }
  if ( *((_QWORD *)a3 + 1) )
  {
    v11 = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 15);
    if ( v11 )
    {
      VidMmRecordAlloc((__int64)this, (__int64)a2, (__int64)a3, v11, *((_QWORD *)a2 + 2), 1);
      VidMmRecordAlloc((__int64)this, (__int64)a2, (__int64)v9, *((VIDMM_SEGMENT **)a2 + 15), *((_QWORD *)a2 + 2), 0);
    }
  }
  return v9;
}
