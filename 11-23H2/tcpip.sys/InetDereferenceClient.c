/*
 * XREFs of InetDereferenceClient
 * Callers:
 *     InetDeleteClient
 *     InetTlNotifyAttachClient
 *     RawCleanupEndpoint
 *     TcpCleanupListenerWorkQueueRoutine
 * Callees:
 *     InetCleanupClient
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 16) )
  {
    KeBugCheck(0x1Cu);
  }
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
  {
    InetCleanupClient(a1);
  }
  return v1;
}
