/*
 * XREFs of ?FreeFenceStorageSlot@VIDMM_GLOBAL@@SAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 * Callers:
 *     ?VidMmFreeFenceStorageSlot@@YAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@_N@Z
 *     VidSchiReleaseSyncObjectReference
 * Callees:
 *     ?FreeFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 *     ?FreeSharedFenceStorageSlot@VIDMM_PROCESS_FENCE_STORAGE@@QEAAXPEAUVIDMM_MONITORED_FENCE_STORAGE@@@Z
 */

void __fastcall VIDMM_GLOBAL::FreeFenceStorageSlot(VIDMM_FENCE_STORAGE_PAGE **a1, char a2)
{
  VIDMM_FENCE_STORAGE_PAGE *v4; // rcx
  __int64 v5; // rcx

  v4 = *a1;
  if ( v4 )
  {
    v5 = *((_QWORD *)v4 + 21);
    if ( a2 || *(_BYTE *)(v5 + 64) )
    {
      VIDMM_PROCESS_FENCE_STORAGE::FreeSharedFenceStorageSlot((KSPIN_LOCK *)v5, a1);
    }
    else
    {
      VIDMM_PROCESS_FENCE_STORAGE::FreeFenceStorageSlot((KSPIN_LOCK *)v5, (KSPIN_LOCK **)a1);
    }
  }
}
