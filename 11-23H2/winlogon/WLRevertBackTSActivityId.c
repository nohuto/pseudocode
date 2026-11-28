/*
 * XREFs of WLRevertBackTSActivityId @ 0x1400568E4
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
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
