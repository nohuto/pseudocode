/*
 * XREFs of VidSchTerminateHwQueue
 * Callers:
 *     VidSchCreateHwQueue
 *     VidSchTerminateAdapter
 * Callees:
 *     ?VidSchiDecrementHwQueueReference@@YAXPEAUVIDSCH_HW_QUEUE@@_N@Z
 *     ?VidSchiRemoveHwQueueFromSyncPoints@@YAXPEAUVIDSCH_HW_QUEUE@@@Z
 *     _guard_dispatch_icall_nop
 *     VidSchFlushHwQueue
 */

void __fastcall VidSchTerminateHwQueue(struct VIDSCH_HW_QUEUE *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi

  v4 = *((_QWORD *)a1 + 5);
  VidSchFlushHwQueue((__int64)a1, a2, a3, a4);
  if ( (*(_DWORD *)(v4 + 56) & 1) != 0 && *((_QWORD *)a1 + 14) )
  {
    ((void (__fastcall *)(_QWORD))DxgCoreInterface[25])(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 24LL) + 8LL));
    *((_QWORD *)a1 + 14) = 0LL;
  }
  VidSchiRemoveHwQueueFromSyncPoints(a1);
  VidSchiDecrementHwQueueReference((char *)a1);
}
