/*
 * XREFs of VidSchiRestartQueuedFlip
 * Callers:
 *     ?VidSchiExecuteNextFlipQueueEntry@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSubmitNextFlipQueueEntryRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     ?VidSchiCancelHwQueuedFlips@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_DEVICE@@IPEAUVIDSCH_FLIP_QUEUE@@I@Z
 *     ?VidSchiUpdateFlipQueueHistory@@YAXW4_VIDSCH_FLIP_QUEUE_HISTORY_EVENT@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_QUEUE@@K@Z
 *     VidSchiCompleteFlipEntry
 */

__int64 __fastcall VidSchiRestartQueuedFlip(
        struct HwQueueStagingList *a1,
        __int64 a2,
        unsigned int a3,
        struct VIDSCH_FLIP_QUEUE *a4,
        unsigned int a5)
{
  __int64 v5; // rsi
  __int64 v7; // rbp
  int v10; // eax
  __int64 v11; // r11
  unsigned int v13; // [rsp+20h] [rbp-38h]

  v5 = *(_QWORD *)(a2 + 32);
  v7 = a3;
  if ( *(_BYTE *)(v5 + 59) )
  {
    VidSchiCancelHwQueuedFlips(a1, (struct _VIDSCH_DEVICE *)a2, a3, a4, v13);
  }
  if ( *((_DWORD *)a4 + 16) != a5 )
  {
    v10 = VidSchiCompleteFlipEntry(a1);
    if ( v10 )
    {
      v11 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL)
                                  + 8LL * *(unsigned int *)(*(_QWORD *)(a2 + 32) + 4LL))
                      + 8 * v7
                      + 88);
      _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v5 + 8 * v7 + 6480) + 8LL), -v10);
      *(_DWORD *)(*(_QWORD *)(v5 + 8 * v7 + 6480) + 4LL) += v10;
      _InterlockedExchangeAdd((volatile signed __int32 *)(v11 + 8), -v10);
      *(_DWORD *)(v11 + 4) += v10;
    }
  }
  *((_DWORD *)a4 + 16) = a5;
  return VidSchiUpdateFlipQueueHistory(6, v5, v7, (__int64)a4, a5);
}
