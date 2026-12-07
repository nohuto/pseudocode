/*
 * XREFs of ?RemovePendingOperationFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 * Callers:
 *     ??1VIDMM_DEVICE_COMMAND_UPDATEGPUVA@@QEAA@XZ
 *     ?CleanupVadReference@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_COMMIT_VIRTUAL_ADDRESS_RANGE@@@Z
 *     ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 *     ?UpdateGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@IEAAJPEAUVIDSCH_DEVICE_COMMAND_UPDATEGPUVA@@PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CVirtualAddressAllocator::RemovePendingOperationFromVad(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD_PENDING_OPERATION *a2)
{
  __int64 v2; // rax
  struct VIDMM_VAD_PENDING_OPERATION **v3; // rcx

  v2 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    if ( *(struct VIDMM_VAD_PENDING_OPERATION **)(v2 + 8) != a2
      || (v3 = (struct VIDMM_VAD_PENDING_OPERATION **)*((_QWORD *)a2 + 1), *v3 != a2) )
    {
      __fastfail(3u);
    }
    *v3 = (struct VIDMM_VAD_PENDING_OPERATION *)v2;
    *(_QWORD *)(v2 + 8) = v3;
    *(_QWORD *)a2 = 0LL;
    *((_QWORD *)a2 + 1) = 0LL;
  }
}
