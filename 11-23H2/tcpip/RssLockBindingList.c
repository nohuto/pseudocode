/*
 * XREFs of RssLockBindingList @ 0x1C009F224
 * Callers:
 *     RssControlDeleteInterface @ 0x1C0248280 (RssControlDeleteInterface.c)
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x1C0248640 (RssControlUpdateInterface.c)
 *     RssEnumerateInterfaces @ 0x1C0249B18 (RssEnumerateInterfaces.c)
 *     RssBindingWorkQueueRoutine @ 0x1C0253490 (RssBindingWorkQueueRoutine.c)
 *     RssCheckAllBindings @ 0x1C02535A4 (RssCheckAllBindings.c)
 *     RssControlDetachAddressFamily @ 0x1C0253710 (RssControlDetachAddressFamily.c)
 *     RssDeleteBinding @ 0x1C0253F80 (RssDeleteBinding.c)
 *     RssGetInterfaceInformation @ 0x1C025445C (RssGetInterfaceInformation.c)
 *     RssRefreshPortPresence @ 0x1C0254A80 (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02760C8 (RssRundown.c)
 * Callees:
 *     <none>
 */

NTSTATUS RssLockBindingList()
{
  return KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
}
