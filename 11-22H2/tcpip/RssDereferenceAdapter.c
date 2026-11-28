/*
 * XREFs of RssDereferenceAdapter @ 0x1C01C8CE0
 * Callers:
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 *     RssRefreshLinkState @ 0x1C02538A8 (RssRefreshLinkState.c)
 *     RssRemoveAdapterFromBindingAndDereference @ 0x1C0253E24 (RssRemoveAdapterFromBindingAndDereference.c)
 *     RssWorkQueueRoutine @ 0x1C02782D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssCleanupAdapter @ 0x1C025268C (RssCleanupAdapter.c)
 */

__int64 __fastcall RssDereferenceAdapter(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*((_DWORD *)a1 + 29) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1 + 29);
  if ( !v1 )
    RssCleanupAdapter((PVOID)a1);
  return v1;
}
