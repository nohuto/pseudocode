/*
 * XREFs of ?TransferOwnershipToProcess@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU2@1@Z
 * Callers:
 *     ?TransferAllocationOwnership@VIDMM_GLOBAL@@IEAA_NPEAUVIDMM_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@1@Z
 * Callees:
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@IEAAJPEAU_VIDMM_LOCAL_ALLOC@@0@Z
 *     ?VidMmRecordAlloc@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@PEAVVIDMM_SEGMENT@@_KW4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqq_EtwWriteTransfer
 *     VidSchMarkDeviceAsError
 *     VidSchSuspendResumeDevice
 */

struct _VIDMM_LOCAL_ALLOC *__fastcall VIDMM_GLOBAL::TransferOwnershipToProcess(
        union _LARGE_INTEGER **this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        struct _VIDMM_LOCAL_ALLOC *a3,
        struct _VIDMM_LOCAL_ALLOC *a4)
{
  __int64 v4; // rax
  int v5; // edi
  struct _VIDMM_LOCAL_ALLOC *v6; // rbp
  union _LARGE_INTEGER **v9; // r12
  PRKPROCESS *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct _VIDMM_GLOBAL_ALLOC *v16; // r14
  char *v17; // rax
  _QWORD *v18; // r12
  _QWORD *i; // r13
  struct _VIDSCH_DEVICE *v20; // rbx
  _KAPC_STATE ApcState; // [rsp+60h] [rbp-88h] BYREF

  v4 = *((_QWORD *)a2 + 15);
  v5 = 0;
  v6 = a4;
  v9 = this;
  if ( v4
    && (*(_DWORD *)(v4 + 80) & 0x1001) != 0
    && *((int *)a2 + 91) > 0
    && (v10 = (PRKPROCESS *)*((_QWORD *)a4 + 1),
        memset(&ApcState, 0, sizeof(ApcState)),
        KeStackAttachProcess(*v10, &ApcState),
        v11 = (int)VIDMM_GLOBAL::TransferProbeAndLockToNewProcess(v9, a3, v6),
        KeUnstackDetachProcess(&ApcState),
        (int)v11 < 0) )
  {
    _InterlockedIncrement(&dword_1C0076794);
    WdLogSingleEntry3(6LL, (__int64)a2, *((_QWORD *)a2 + 1), v11);
    DxgkLogInternalTriageEvent(
      v14,
      262145LL,
      v15,
      (__int64)L"Failed to probe and lock a new owner transfer, GlobalAllocation=0x%p, Size=%d, Status=0x%p",
      (__int64)a2,
      *((_QWORD *)a2 + 1),
      v11,
      0LL);
    v16 = (struct _VIDMM_GLOBAL_ALLOC *)*((_QWORD *)a2 + 34);
    if ( v16 != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272) )
    {
      do
      {
        v17 = (char *)v16 - 56;
        if ( (struct _VIDMM_GLOBAL_ALLOC *)((char *)v16 - 56) != a3 )
        {
          v18 = v17 + 40;
          for ( i = (_QWORD *)*((_QWORD *)v17 + 5); i != v18; i = (_QWORD *)*i )
          {
            v20 = *(struct _VIDSCH_DEVICE **)(*(i - 4) + 32LL);
            VidSchMarkDeviceAsError((__int64)v20, 0xDu, 0LL);
            VidSchSuspendResumeDevice(v20, 1, 0, 0);
            VidSchSuspendResumeDevice(v20, 0, 0, 0);
          }
        }
        v16 = *(struct _VIDMM_GLOBAL_ALLOC **)v16;
      }
      while ( v16 != (struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 272) );
      v6 = a4;
      v9 = this;
    }
    VidMmRecordAlloc((__int64)v9, (__int64)a2, (__int64)a3, *((VIDMM_SEGMENT **)a2 + 15), *((_QWORD *)a2 + 2), 0);
    VidMmRecordAlloc((__int64)v9, (__int64)a2, (__int64)v6, *((VIDMM_SEGMENT **)a2 + 15), *((_QWORD *)a2 + 2), 1);
    *((_DWORD *)a2 + 17) |= 0x40000000u;
    v6 = 0LL;
    *((_DWORD *)a2 + 18) ^= (*((_DWORD *)a2 + 18) ^ *(_DWORD *)(*((_QWORD *)a2 + 15) + 20LL)) & 0x1F;
  }
  else if ( bTracingEnabled )
  {
    if ( v6 )
    {
      v5 = *(_DWORD *)(*((_QWORD *)v6 + 1) + 8LL);
    }
    if ( (byte_1C0076A41 & 8) != 0 )
    {
      v12 = *(unsigned int *)(*((_QWORD *)a3 + 1) + 8LL);
      McTemplateK0pqq_EtwWriteTransfer(v12, &EventTransferAllocationOwnership, (__int64)a3, a2, v12, v5);
    }
  }
  return v6;
}
