/*
 * XREFs of CompletionRemoteWakeNotication @ 0x1C00154D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0006750 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0013548 (WPP_RECORDER_SF_qqd.c)
 */

__int64 __fastcall CompletionRemoteWakeNotication(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  _QWORD *v5; // rbx
  __int64 *v6; // rdi
  int v8; // [rsp+38h] [rbp-20h]

  v3 = a3[48];
  v5 = a3 + 28;
  v6 = a3 + 49;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_DWORD *)(a2 + 48);
    WPP_RECORDER_SF_qqd(*v6, 4u, 3u, 0x4Eu, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, *v5, a2, v8);
  }
  if ( *(_BYTE *)(v3 + 58) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *v6,
        2u,
        3u,
        0x4Fu,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *v5,
        *(_QWORD *)(v3 + 72));
    IoCancelIrp(*(PIRP *)(v3 + 72));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(*v6, a2, 3, 80, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids, *v5);
  }
  IoQueueWorkItem(*(PIO_WORKITEM *)(v3 + 80), ProcessWakeNotificationWorker, DelayedWorkQueue, a3);
  return 3221225494LL;
}
