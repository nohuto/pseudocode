/*
 * XREFs of ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x140070EE0
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140068EF0 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 AsyncLogoffSupportIsLogoffInProgress(void)
{
  unsigned int v0; // ebx

  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v0 = dword_1400CB644;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  return v0;
}
