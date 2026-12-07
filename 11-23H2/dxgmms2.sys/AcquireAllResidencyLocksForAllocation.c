/*
 * XREFs of AcquireAllResidencyLocksForAllocation
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 */

void __fastcall AcquireAllResidencyLocksForAllocation(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rdi
  _QWORD *i; // rbx

  v3 = (_QWORD **)(a2 + 272);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(a2 + 296));
  for ( i = *v3; i != v3; i = (_QWORD *)*i )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(*(i - 6) + 16LL)
                                                                 + 8LL * *(unsigned int *)(*(_QWORD *)(a1 + 24) + 240LL))
                                                     + 360LL));
  }
}
