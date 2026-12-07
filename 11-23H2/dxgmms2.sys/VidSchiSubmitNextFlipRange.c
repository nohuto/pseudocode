/*
 * XREFs of ?VidSchiSubmitNextFlipRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@I@Z
 * Callers:
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEA_N@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callees:
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     ?VidSchiSubmitNextFlipQueueEntryRange@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@PEA_NIPEAUVIDSCH_FLIP_QUEUE@@@Z
 *     VidSchiCompletePendingFlipOnPlane
 */

void __fastcall VidSchiSubmitNextFlipRange(struct HwQueueStagingList *a1, struct _VIDSCH_GLOBAL *a2, unsigned int a3)
{
  int v6; // ebx
  __int64 v7; // r14
  struct VIDSCH_FLIP_QUEUE *FlipQueue; // rax
  __int64 v9; // rsi
  struct VIDSCH_FLIP_QUEUE *v10; // [rsp+20h] [rbp-38h]
  struct _VIDSCH_GLOBAL *v11; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  bool v14; // [rsp+70h] [rbp+18h] BYREF

  v11 = a2;
  v12 = a3;
  v6 = -1;
  v7 = *((_QWORD *)a2 + a3 + 400);
  while ( 1 )
  {
    v13 = v6;
    if ( v6 == *((_DWORD *)a2 + 38) )
    {
      break;
    }
    v14 = 0;
    FlipQueue = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v11);
    v9 = (__int64)FlipQueue;
    if ( FlipQueue && *(_DWORD *)(v7 + 3076) && *(_BYTE *)(v7 + 78788) )
    {
      VidSchiSubmitNextFlipQueueEntryRange(a1, a2, &v14, a3, FlipQueue);
      if ( v14 )
      {
        LODWORD(v10) = 9;
        VidSchiCompletePendingFlipOnPlane(a1, (__int64)a2, a3, v9, (__int64)v10);
      }
    }
    ++v6;
  }
}
