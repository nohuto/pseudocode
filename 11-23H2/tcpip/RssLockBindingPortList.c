/*
 * XREFs of RssLockBindingPortList @ 0x1C01CA060
 * Callers:
 *     RssCheckAllBindings @ 0x1C02535A4 (RssCheckAllBindings.c)
 *     RssDeleteBinding @ 0x1C0253F80 (RssDeleteBinding.c)
 *     RssRefreshLinkState @ 0x1C02548A8 (RssRefreshLinkState.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 *     RssFindNewBindingForAdapter @ 0x1C0279420 (RssFindNewBindingForAdapter.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall RssLockBindingPortList(__int64 a1)
{
  return KeWaitForSingleObject((PVOID)(a1 + 64), Executive, 0, 0, 0LL);
}
