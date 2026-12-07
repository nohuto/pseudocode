/*
 * XREFs of RIMDeviceClassNotify
 * Callers:
 *     <none>
 * Callees:
 *     RIMDeviceClassNotifyUsingAsyncPnpWorkNotification
 */

__int64 __fastcall RIMDeviceClassNotify(__int64 NotificationStructure, __int64 Context)
{
  return RIMDeviceClassNotifyUsingAsyncPnpWorkNotification(NotificationStructure, Context);
}
