/*
 * XREFs of EtwReplyNotification
 * Callers:
 *     EtwDeliverDataBlock
 * Callees:
 *     NtTraceControl
 *     RtlNtStatusToDosError
 */

ULONG EtwReplyNotification(PETW_NOTIFICATION_HEADER Notification)
{
  ULONG v1; // ebx
  NTSTATUS v2; // eax
  ULONG ReturnLength; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  v2 = NtTraceControl(EtwSendReplyDataBlock, Notification, Notification->NotificationSize, 0LL, 0, &ReturnLength);
  if ( v2 )
  {
    return RtlNtStatusToDosError(v2);
  }
  return v1;
}
