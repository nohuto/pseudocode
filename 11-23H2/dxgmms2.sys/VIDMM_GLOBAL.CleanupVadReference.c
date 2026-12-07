/*
 * XREFs of ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 * Callers:
 *     ?CommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemovePendingOperationFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     CleanupVaRangeReference
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 */

void __fastcall VIDMM_GLOBAL::CleanupVadReference(VIDMM_GLOBAL *this, struct VIDMM_VAD_PENDING_OPERATION **a2)
{
  VIDMM_MAPPED_VA_RANGE **v3; // rdi
  CVirtualAddressAllocator *v4; // rcx
  CVirtualAddressAllocator *v5; // rcx

  if ( a2[4] )
  {
    v3 = a2 + 1;
    if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
    {
      CleanupVaRangeReference(*v3);
      CVirtualAddressAllocator::RemovePendingOperationFromVad(v5, a2[4]);
    }
    else
    {
      CVirtualAddressAllocator::RemovePendingOperationFromVad(v4, a2[4]);
      VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(*v3);
    }
    operator delete(a2[4]);
    a2[4] = 0LL;
    *a2 = 0LL;
    *v3 = 0LL;
  }
}
