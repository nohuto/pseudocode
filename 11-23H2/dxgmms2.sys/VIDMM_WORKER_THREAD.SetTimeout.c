/*
 * XREFs of ?SetTimeout@VIDMM_WORKER_THREAD@@QEAAX_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 * Callers:
 *     ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 *     ?HandleTrimWnf@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?ProcessSystemMemoryOfferList@VIDMM_GLOBAL@@QEAAXXZ
 *     ?Run@VIDMM_WORKER_THREAD@@QEAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_WORKER_THREAD::SetTimeout(__int64 a1, __int64 a2, int a3)
{
  if ( a2 > *(_QWORD *)(a1 + 192) )
  {
    *(_QWORD *)(a1 + 192) = a2;
    *(_DWORD *)(a1 + 200) = a3;
  }
}
