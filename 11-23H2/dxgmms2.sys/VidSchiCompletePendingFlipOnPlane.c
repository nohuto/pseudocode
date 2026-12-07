/*
 * XREFs of VidSchiCompletePendingFlipOnPlane
 * Callers:
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 *     VidSchiCompletePendingFlip
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchUnwaitFlipQueue
 * Callees:
 *     VidSchExitIndependentFlipInternal
 *     VidSchiCompleteFlipEntry
 */

__int64 __fastcall VidSchiCompletePendingFlipOnPlane(
        struct HwQueueStagingList *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v9; // r9
  _QWORD v10[3]; // [rsp+40h] [rbp-18h] BYREF
  bool v11; // [rsp+78h] [rbp+20h] BYREF

  if ( a4 )
  {
    if ( !*(_BYTE *)(a4 + 80) )
    {
      v6 = *(int *)(*(_QWORD *)(a2 + 8LL * a3 + 3200) + 288LL * *(unsigned int *)(a4 + 84) + 188);
      if ( (int)v6 > -1 )
      {
        v7 = *(_QWORD *)(a2 + 3328) + 160 * v6;
        if ( v7 )
        {
          if ( (unsigned int)(*(_DWORD *)(v7 + 112) - 1) <= 1 )
          {
            v10[0] = 0LL;
            v9 = *(_QWORD *)(v7 + 8);
            v11 = 0;
            VidSchExitIndependentFlipInternal(a1, a2, (__int64 *)v7, v9, 0, 0, &v11, v10, 0LL);
          }
        }
      }
    }
    VidSchiCompleteFlipEntry(a1);
  }
  return 0LL;
}
