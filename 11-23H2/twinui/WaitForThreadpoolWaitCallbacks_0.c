/*
 * XREFs of WaitForThreadpoolWaitCallbacks_0 @ 0x18009CB77
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1803F6810 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WaitForThreadpoolWaitCallbacks_0(PTP_WAIT pwa, BOOL fCancelPendingCallbacks)
{
  WaitForThreadpoolWaitCallbacks(pwa, fCancelPendingCallbacks);
}
