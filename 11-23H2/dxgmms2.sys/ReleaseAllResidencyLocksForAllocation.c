/*
 * XREFs of ReleaseAllResidencyLocksForAllocation
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

void __fastcall ReleaseAllResidencyLocksForAllocation(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *i; // rbx
  unsigned __int64 *v6; // rcx

  v2 = (_QWORD *)(a2 + 272);
  for ( i = *(_QWORD **)(a2 + 272); i != v2; i = (_QWORD *)*i )
  {
    v6 = (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(*(i - 6) + 16LL)
                                        + 8LL * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL))
                            + 360LL);
    v6[1] = 0LL;
    ExReleasePushLockExclusiveEx(v6, 0);
    KeLeaveCriticalRegion();
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(a2 + 296));
}
