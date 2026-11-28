/*
 * XREFs of TxfAdvanceBaseLsnRequiredNotification @ 0x1C0066690
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0048FE8 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall TxfAdvanceBaseLsnRequiredNotification(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  _OWORD *ActivityIdThread; // rax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-18h]

  *(_QWORD *)(a3 + 576) = *a2;
  _InterlockedOr((volatile signed __int32 *)(a3 + 136), 0x40u);
  _m_prefetchw((const void *)(a3 + 136));
  v4 = *(_DWORD *)(a3 + 136) | 1u;
  if ( (_InterlockedOr((volatile signed __int32 *)(a3 + 136), 1u) & 1) == 0 )
  {
    v5 = *(_QWORD *)(a3 + 24);
    ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v4, a2);
    v7 = 0LL;
    if ( ActivityIdThread )
    {
      v7 = v5 + 1160;
      *(_OWORD *)(v5 + 1160) = *ActivityIdThread;
    }
    *(_QWORD *)(v5 + 1152) = v7;
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      v9 = 10;
      McTemplateK0pq_EtwWriteTransfer(
        v7,
        &WORKITEM_QUEUE,
        *(const GUID **)(*(_QWORD *)(a3 + 24) + 1152LL),
        *(_QWORD *)(a3 + 24),
        v9);
    }
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 64));
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 56));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(a3 + 24) + 1120LL), CriticalWorkQueue);
  }
  return 259LL;
}
