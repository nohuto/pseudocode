/*
 * XREFs of ?EvictAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_NPEA_K2@Z
 *     ?NotifyAllocationReclaimed@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@H@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall VIDMM_GLOBAL::EvictAllocation(VIDMM_GLOBAL *this, __int64 **a2)
{
  __int64 v3; // rsi
  _QWORD *v4; // rbx
  _QWORD *v5; // r15
  _QWORD **v6; // r15
  _QWORD *v7; // rdi
  VIDMM_DEVICE **v8; // rdx

  v3 = **a2;
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
  }
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v3 + 296));
  v4 = *(_QWORD **)(v3 + 272);
  while ( v4 != (_QWORD *)(v3 + 272) )
  {
    v5 = v4;
    v4 = (_QWORD *)*v4;
    v6 = (_QWORD **)(v5 - 2);
    v7 = *v6;
    while ( v7 != v6 )
    {
      v8 = (VIDMM_DEVICE **)(v7 - 5);
      v7 = (_QWORD *)*v7;
      if ( (*((_BYTE *)v8 + 28) & 3) == 2 )
      {
        VIDMM_GLOBAL::NotifyAllocationEviction(this, v8, 0, 0LL, 0LL);
      }
    }
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v3 + 296));
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(v3 + 120) + 24LL))(
    *(_QWORD *)(v3 + 120),
    v3,
    *(_QWORD *)(v3 + 136),
    *(_QWORD *)(v3 + 16),
    **(_QWORD **)(v3 + 528));
  *(_QWORD *)(v3 + 136) = 0LL;
  *(_DWORD *)(v3 + 112) = 1;
  VIDMM_GLOBAL::NotifyAllocationReclaimed(this, (struct _VIDMM_GLOBAL_ALLOC *)v3, 0);
}
