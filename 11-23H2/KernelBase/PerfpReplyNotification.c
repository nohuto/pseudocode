/*
 * XREFs of PerfpReplyNotification @ 0x1800F6B5C
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800F689C (PerfpAddOrRemoveCounter.c)
 *     PerfpNotificationCallback @ 0x1800F6A40 (PerfpNotificationCallback.c)
 *     PerfpEndQuery @ 0x1801663D8 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x180166530 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x180166D44 (PerfpNotifyAndCollect.c)
 * Callees:
 *     PcwCompleteNotification @ 0x1800F6530 (PcwCompleteNotification.c)
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x180165B70 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  char OutputBuffer; // [rsp+40h] [rbp+8h] BYREF

  TpStartAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jqq_EtwEventWriteTransfer(v9, v8, *(_QWORD *)(a1 + 176) + 16, a2, a4);
  v10 = PcwCompleteNotification(&OutputBuffer, *(_QWORD *)(a1 + 168), a2, a3, a4);
  if ( v10 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v10;
}
