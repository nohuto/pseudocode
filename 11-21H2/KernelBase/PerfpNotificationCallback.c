/*
 * XREFs of PerfpNotificationCallback @ 0x1800CE5D0
 * Callers:
 *     <none>
 * Callees:
 *     PerfpAddOrRemoveCounter @ 0x1800CE434 (PerfpAddOrRemoveCounter.c)
 *     McTemplateU0jq_EtwEventWriteTransfer @ 0x18013737C (McTemplateU0jq_EtwEventWriteTransfer.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x1801375A4 (McTemplateU0q_EtwEventWriteTransfer.c)
 *     PerfpEndQuery @ 0x180137C40 (PerfpEndQuery.c)
 *     PerfpEnumerateInstances @ 0x180137D98 (PerfpEnumerateInstances.c)
 *     PerfpNotifyAndCollect @ 0x1801385AC (PerfpNotifyAndCollect.c)
 *     PerfpReplyNotification @ 0x1801389F0 (PerfpReplyNotification.c)
 */

void __fastcall PerfpNotificationCallback(PTP_CALLBACK_INSTANCE a1, _RTL_SRWLOCK *a2, PVOID a3, PIO_STATUS_BLOCK a4)
{
  int Information; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rcx
  NTSTATUS Status; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+3Ch] [rbp+14h]

  Information = a4->Information;
  Status = a4->Status;
  v10 = (int)a3;
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jq_EtwEventWriteTransfer(a1, a2, (char *)a2[22].Ptr + 16, (unsigned __int16)Information);
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  switch ( (unsigned __int16)Information )
  {
    case 1u:
    case 2u:
      v7 = PerfpAddOrRemoveCounter(a2);
      break;
    case 3u:
      v7 = PerfpEnumerateInstances(a2);
      break;
    case 4u:
      v7 = PerfpNotifyAndCollect(a2, &Status, HIWORD(Information));
      break;
    case 0xFFFFu:
      v7 = PerfpEndQuery(a2, &Status);
      break;
    default:
      v6 = 4317;
      goto LABEL_14;
  }
  v6 = v7;
LABEL_14:
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)a2[22].Ptr + 8);
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v8, &PostNotification, v6);
  if ( v6 )
    PerfpReplyNotification(a2, v6, 0LL, 0LL);
}
