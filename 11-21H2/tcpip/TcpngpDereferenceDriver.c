/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C0129030
 * Callers:
 *     InetDereferenceTransport @ 0x1C012D068 (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C0240AE0 (TlCleanup.c)
 * Callees:
 *     <none>
 */

LONG TcpngpDereferenceDriver()
{
  LONG result; // eax

  result = _InterlockedExchangeAdd(&TcpngpReferenceCount, 0xFFFFFFFF);
  if ( result == 1 )
    return KeSetEvent(&TcpngpAllowUnloadEvent, 0, 0);
  return result;
}
