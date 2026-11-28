/*
 * XREFs of RssUnlockBindingPortList @ 0x1C01CA100
 * Callers:
 *     RssCheckAllBindings @ 0x1C02535A4 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0253F80 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C02548A8 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0279420 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
