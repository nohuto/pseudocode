/*
 * XREFs of ?VidSchiFreeQueuePacket@@YAXPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callers:
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     VidSchCreateHwQueue
 *     VidSchEnqueueCpuEvent
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitCommandToHwQueue
 *     VidSchSubmitSignalToHwQueue
 *     VidSchSubmitWaitToHwQueue
 * Callees:
 *     VidSchiInterlockedInsertTailList
 *     VidSchiInterlockedRemoveEntryList
 *     VidSchiInterlockedRemoveHeadListIfExistAndMoreThanSpecified
 */

void __fastcall VidSchiFreeQueuePacket(struct VIDSCH_HW_QUEUE *a1, struct _VIDSCH_QUEUE_PACKET *a2)
{
  __int64 v4; // rdi
  KSPIN_LOCK *v5; // rdi
  _QWORD *v6; // rax

  v4 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 5) + 16LL) + 24LL);
  WdLogSingleEntry2(4LL, (__int64)a2, (__int64)a1);
  *((_QWORD *)a2 + 7) = SharedUserData.TickCountQuad;
  v5 = (KSPIN_LOCK *)(v4 + 1736);
  *((_DWORD *)a2 + 13) = 0;
  VidSchiInterlockedRemoveEntryList(v5, (_QWORD *)a2 + 1, (_DWORD *)a1 + 64);
  VidSchiInterlockedInsertTailList(v5, (__int64)a1 + 216, (_QWORD *)a2 + 1, (_DWORD *)a1 + 58);
  while ( 1 )
  {
    v6 = VidSchiInterlockedRemoveHeadListIfExistAndMoreThanSpecified(v5, (_QWORD **)a1 + 27, (_DWORD *)a1 + 58);
    if ( !v6 )
    {
      break;
    }
    ExFreePoolWithTag(v6 - 1, 0);
  }
}
