/*
 * XREFs of ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?CommitResource@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictTemporaryResourceForCleanup@VIDMM_GLOBAL@@IEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 * Callees:
 *     ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1EE@Z
 *     ?VidMmiUnlockAllocation@@YAXPEAU_VIDMM_MDL@@@Z
 *     McTemplateK0x_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::UnlockAllocationBackingStore(
        struct VIDMM_GLOBAL *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        struct _VIDMM_LOCAL_ALLOC *a3)
{
  __int64 v6; // r8
  int v7; // eax
  PMDL *v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  _DWORD *v13; // rax
  __int64 v14; // [rsp+28h] [rbp-10h]

  v6 = *(unsigned int *)(*((_QWORD *)this + 3) + 436LL);
  if ( (v6 & 4) == 0 || (v13 = (_DWORD *)*((_QWORD *)a2 + 69), v6 = *v13 >> 14, (*v13 & 0x4000) != 0) )
  {
    v7 = *((_DWORD *)a2 + 18);
    if ( (v7 & 0x400) == 0 && (v7 & 0x2000) == 0 )
    {
      if ( !a3 )
      {
        a3 = (struct _VIDMM_LOCAL_ALLOC *)*((_QWORD *)a2 + 11);
      }
      v8 = (PMDL *)*((_QWORD *)a2 + 12);
      if ( v8 )
      {
        VidMmiUnlockAllocation(v8, (__int64)a2, v6);
        *((_QWORD *)a2 + 12) = 0LL;
      }
      if ( --*((_DWORD *)a2 + 91) < 0 )
      {
        LOBYTE(v14) = 1;
        DxgCreateLiveDumpWithWdLogs(403LL, 2072LL, (__int64)a2, 0LL, 0LL, v14);
      }
      if ( !*((_DWORD *)a2 + 91) )
      {
        VIDMM_GLOBAL::UnlockAllocation(this, a3, 0LL, *((_QWORD *)a2 + 1), 0, 1);
        if ( bTracingEnabled )
        {
          if ( (byte_1C0076A41 & 0x10) != 0 )
          {
            McTemplateK0x_EtwWriteTransfer(v11, v10, v12, a2);
          }
        }
      }
    }
  }
}
