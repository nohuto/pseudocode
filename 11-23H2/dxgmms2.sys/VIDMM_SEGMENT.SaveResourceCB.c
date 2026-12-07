/*
 * XREFs of ?SaveResourceCB@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_SEGMENT::SaveResourceCB(
        VIDMM_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        bool *a3,
        void *a4)
{
  VIDMM_GLOBAL *v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdi

  if ( VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB((_VIDMM_GLOBAL_ALLOC_NONPAGED **)a2) )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)a2 + 65, 0);
    DXGFASTMUTEX::Acquire((struct _VIDMM_GLOBAL_ALLOC *)((char *)a2 + 296));
    if ( (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((__int64)v6, &EventVidMmSaveResource, v7, a2);
    }
    VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v6, a2);
    v8 = *((_QWORD *)a2 + 15);
    v9 = *((_QWORD *)a2 + 16);
    VIDMM_MEMORY_SEGMENT::TransferToSystem(this, a2, 1u, *((struct _VIDMM_LOCAL_ALLOC **)a2 + 11), 1);
    *((_QWORD *)a2 + 25) = v8;
    *((_QWORD *)a2 + 24) = v9;
  }
  return 0LL;
}
