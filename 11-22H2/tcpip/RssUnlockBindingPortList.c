/*
 * XREFs of RssUnlockBindingPortList @ 0x1C01C9250
 * Callers:
 *     RssCheckAllBindings @ 0x1C02525A4 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0252F80 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C02538A8 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0253A80 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0278420 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
