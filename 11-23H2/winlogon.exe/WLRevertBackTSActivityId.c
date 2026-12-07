/*
 * XREFs of WLRevertBackTSActivityId
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 * Callees:
 *     <none>
 */

void WLRevertBackTSActivityId()
{
  RtlAcquireResourceExclusive(&g_TSActivityIdLock, 1u);
  g_TSActivityId = prevTSActivityId;
  prevTSActivityId = xmmword_1400C3850;
  RtlReleaseResource(&g_TSActivityIdLock);
}
