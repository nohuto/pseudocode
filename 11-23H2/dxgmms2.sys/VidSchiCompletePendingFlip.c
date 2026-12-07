/*
 * XREFs of VidSchiCompletePendingFlip
 * Callers:
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiSetFlipDevice
 * Callees:
 *     ?GetFlipQueue@VIDSCH_FLIP_QUEUE_ITERATOR@@QEAAPEAUVIDSCH_FLIP_QUEUE@@XZ
 *     VidSchiCompletePendingFlipOnPlane
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidSchiCompletePendingFlip(struct HwQueueStagingList *a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // rsi
  int i; // edi
  struct VIDSCH_FLIP_QUEUE *FlipQueue; // rax
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-10h]
  int v15; // [rsp+3Ch] [rbp-Ch]

  v4 = a3;
  v14 = a3;
  v13 = a2;
  for ( i = -1; ; ++i )
  {
    v15 = i;
    if ( i == *(_DWORD *)(a2 + 152) )
    {
      break;
    }
    FlipQueue = VIDSCH_FLIP_QUEUE_ITERATOR::GetFlipQueue((VIDSCH_FLIP_QUEUE_ITERATOR *)&v13);
    LODWORD(v12) = a4;
    VidSchiCompletePendingFlipOnPlane(a1, a2, v4, (__int64)FlipQueue, v12);
  }
  if ( a4 == 9 )
  {
    v11 = *(unsigned int *)(*(_QWORD *)(a2 + 8 * v4 + 3200) + 3088LL);
    if ( (_DWORD)v11 )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 281LL, 45056LL, a2, v4, v11);
      __debugbreak();
      JUMPOUT(0x1C002C146LL);
    }
  }
  return 0LL;
}
