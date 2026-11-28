/*
 * XREFs of RssLockBindingPortList @ 0x1C01C0D8C
 * Callers:
 *     RssCheckAllBindings @ 0x1C02483BC (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C02486C0 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C0249484 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0249660 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C026DF74 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
