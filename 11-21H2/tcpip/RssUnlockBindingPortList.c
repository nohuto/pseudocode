/*
 * XREFs of RssUnlockBindingPortList @ 0x1C01C0E2C
 * Callers:
 *     RssCheckAllBindings @ 0x1C02483BC (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C02486C0 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C0249484 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0249660 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C026DF74 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RssUnlockBindingPortList(__int64 a1)
{
  return KeReleaseMutex((PRKMUTEX)(a1 + 64), 0);
}
