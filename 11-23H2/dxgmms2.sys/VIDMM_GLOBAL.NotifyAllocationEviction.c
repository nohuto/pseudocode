/*
 * XREFs of ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_NPEA_K2@Z
 * Callers:
 *     ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?MarkGlobalAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K1@Z
 * Callees:
 *     ?MarkResourcesForEviction@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K1@Z
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::NotifyAllocationEviction(
        VIDMM_GLOBAL *this,
        VIDMM_DEVICE **a2,
        bool a3,
        unsigned __int64 *a4,
        unsigned __int64 *a5)
{
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax

  v9 = *(_QWORD *)*a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  }
  VIDMM_DEVICE::RemoveCommitment(a2[1], (struct VIDMM_ALLOC *)a2, a3);
  if ( !*(_DWORD *)(v9 + 144)
    && !_bittest(*(const signed __int32 **)(v9 + 552), 0x1Eu)
    && !*(_DWORD *)(*(_QWORD *)(v9 + 552) + 12LL)
    && (**(_DWORD **)(v9 + 552) & 0x20000) == 0
    && !_bittest((const signed __int32 *)(v9 + 68), 0x1Eu) )
  {
    VIDMM_SEGMENT::MarkResourcesForEviction(*(VIDMM_LINEAR_POOL ***)(v9 + 120), (struct _VIDMM_POOL_BLOCK **)v9, a4, a5);
    if ( bTracingEnabled )
    {
      if ( (byte_1C0076A41 & 1) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(v10, &EventMarkAllocation, v11, a2);
      }
    }
    v12 = *(_QWORD *)(v9 + 16);
    ++*((_DWORD *)this + 1816);
    *((_QWORD *)this + 909) += v12;
  }
}
