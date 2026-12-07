/*
 * XREFs of RtlUnsubscribeWnfStateChangeNotification
 * Callers:
 *     <none>
 * Callees:
 *     RtlpRemoveUserSubFromNameSub
 */

NTSTATUS RtlUnsubscribeWnfStateChangeNotification(PWNF_USER_SUBSCRIPTION SubscriptionHandle)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  return RtlpRemoveUserSubFromNameSub(*((char **)SubscriptionHandle + 3), (__int64)SubscriptionHandle, &v2);
}
