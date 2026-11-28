/*
 * XREFs of RssLockBindingList @ 0x1C009EAA4
 * Callers:
 *     RssControlDeleteInterface @ 0x1C0247280 (RssControlDeleteInterface.c)
 *     RssControlAddInterface @ 0x1C0247380 (RssControlAddInterface.c)
 *     RssControlUpdateInterface @ 0x1C0247640 (RssControlUpdateInterface.c)
 *     RssEnumerateInterfaces @ 0x1C0248B18 (RssEnumerateInterfaces.c)
 *     RssBindingWorkQueueRoutine @ 0x1C0252490 (RssBindingWorkQueueRoutine.c)
 *     RssCheckAllBindings @ 0x1C02525A4 (RssCheckAllBindings.c)
 *     RssControlDetachAddressFamily @ 0x1C0252710 (RssControlDetachAddressFamily.c)
 *     RssDeleteBinding @ 0x1C0252F80 (RssDeleteBinding.c)
 *     RssGetInterfaceInformation @ 0x1C025345C (RssGetInterfaceInformation.c)
 *     RssRefreshPortPresence @ 0x1C0253A80 (RssRefreshPortPresence.c)
 *     RssRundown @ 0x1C02750C8 (RssRundown.c)
 * Callees:
 *     <none>
 */

NTSTATUS RssLockBindingList()
{
  return KeWaitForSingleObject(&RssBindingListMutex, Executive, 0, 0, 0LL);
}
