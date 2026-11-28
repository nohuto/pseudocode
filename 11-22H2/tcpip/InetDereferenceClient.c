/*
 * XREFs of InetDereferenceClient @ 0x1C00AC3A4
 * Callers:
 *     RawCleanupEndpoint @ 0x1C00A194C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AC290 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetTlNotifyAttachClient @ 0x1C00CC5B0 (InetTlNotifyAttachClient.c)
 *     InetDeleteClient @ 0x1C0141324 (InetDeleteClient.c)
 * Callees:
 *     InetCleanupClient @ 0x1C01412D4 (InetCleanupClient.c)
 */

__int64 __fastcall InetDereferenceClient(__int64 a1)
{
  unsigned __int32 v1; // ebx

  if ( !*(_DWORD *)(a1 + 16) )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 )
    InetCleanupClient();
  return v1;
}
