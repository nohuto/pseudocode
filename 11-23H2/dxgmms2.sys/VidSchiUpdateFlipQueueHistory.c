/*
 * XREFs of ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 * Callers:
 *     ?VidSchiCancelAndRequeueIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@I@Z
 *     VidSchiCompleteFlipEntry
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 *     VidSchiRestartQueuedFlip
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     ?UpdateHistory@VIDSCH_FLIP_QUEUE_HISTORY_ENTRY@@QEAAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@PEBU_VIDSCH_PRESENT_INFO@@PEAUVIDSCH_FLIP_QUEUE@@K@Z
 */

__int64 __fastcall VidSchiUpdateFlipQueueHistory(int a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  __int64 v7; // r9
  __int64 v8; // r10
  __int64 v9; // rcx

  v7 = *(_QWORD *)(a2 + 8LL * a3 + 3200);
  v8 = *(unsigned int *)(v7 + 144);
  v9 = *(_QWORD *)(v7 + 136) + 112 * v8;
  *(_DWORD *)(v7 + 144) = (v8 + 1) & (*(_DWORD *)(v7 + 128) - 1);
  return VIDSCH_FLIP_QUEUE_HISTORY_ENTRY::UpdateHistory(v9, a1, a2, (_DWORD *)v7, a4, a5);
}
