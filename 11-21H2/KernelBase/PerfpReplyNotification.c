/*
 * XREFs of PerfpReplyNotification @ 0x1801389F0
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800CE434 (PerfpAddOrRemoveCounter.c)
 *     PerfpNotificationCallback @ 0x1800CE5D0 (PerfpNotificationCallback.c)
 *     PerfpEndQuery @ 0x180137C40 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1801385AC (PerfpNotifyAndCollect.c)
 * Callees:
 *     PcwCompleteNotification @ 0x1800CE150 (PcwCompleteNotification.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x1801373F0 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jqq_EtwEventWriteTransfer(v9, v8, *(_QWORD *)(a1 + 176) + 16LL, a2, a4);
  v10 = PcwCompleteNotification(&OutputBuffer, *(_QWORD *)(a1 + 168), a2, a3, a4);
  if ( v10 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v10;
}
