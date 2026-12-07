/*
 * XREFs of RssStartActivityModule
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RssStartActivityModule()
{
  NTSTATUS result; // eax

  p1 = &RssActivityClientList;
  RssActivityClientList = (__int64)&RssActivityClientList;
  KeInitializeSpinLock(&RssActivityClientListLock);
  result = NmrRegisterProvider(&RssActivityProviderNotify, 0LL, &RssActivityProviderHandle);
  if ( result >= 0 )
  {
    RssStartedModules |= 4uLL;
  }
  return result;
}
