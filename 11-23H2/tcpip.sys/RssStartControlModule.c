/*
 * XREFs of RssStartControlModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int RssStartControlModule()
{
  int result; // eax

  qword_1C021DE08 = (__int64)&RssBindingList;
  RssBindingList = &RssBindingList;
  KeInitializeMutex(&RssBindingListMutex, 1u);
  qword_1C021DE38 = (__int64)&RssAdapterList;
  RssAdapterList = (__int64)&RssAdapterList;
  KeInitializeSpinLock(&RssAdapterListLock);
  RssBindingWorkQueueInitialized = 0;
  result = NmrRegisterProvider(&RssControlProviderNotify, 0LL, &RssControlProviderHandle);
  if ( result >= 0 )
  {
    result = NetioInitializeWorkQueue(
               (__int64)&RssBindingWorkQueue,
               (__int64)RssBindingWorkQueueRoutine,
               (__int64)TcpipDriverObject,
               0LL);
    if ( result >= 0 )
    {
      RssBindingWorkQueueInitialized = 1;
    }
  }
  RssStartedModules |= 1uLL;
  return result;
}
