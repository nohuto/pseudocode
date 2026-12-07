/*
 * XREFs of RssDereferenceAdapter
 * Callers:
 *     RssCreateAdapter
 *     RssRefreshLinkState
 *     RssRemoveAdapterFromBindingAndDereference
 *     RssWorkQueueRoutine
 * Callees:
 *     RssCleanupAdapter
 */

__int64 __fastcall RssDereferenceAdapter(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int32 v4; // ebx

  if ( !*(_DWORD *)(a1 + 116) )
  {
    KeBugCheck(0x1Cu);
  }
  v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 116));
  if ( !v4 )
  {
    RssCleanupAdapter((_QWORD *)a1, a2, a3, a4);
  }
  return v4;
}
