/*
 * XREFs of RtlpTpIoDllNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpTpIoDllLoaded
 *     RtlpTpIoDllUnloaded
 */

void __fastcall RtlpTpIoDllNotification(ULONG NotificationReason, __int64 NotificationData, PVOID Context)
{
  if ( NotificationReason == 1 )
  {
    RtlpTpIoDllLoaded(NotificationData);
  }
  else
  {
    RtlpTpIoDllUnloaded(NotificationData);
  }
}
