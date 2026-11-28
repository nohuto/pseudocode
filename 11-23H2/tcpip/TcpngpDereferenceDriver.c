/*
 * XREFs of TcpngpDereferenceDriver @ 0x1C013D944
 * Callers:
 *     InetDereferenceTransport @ 0x1C01414CC (InetDereferenceTransport.c)
 *     TlCleanup @ 0x1C024BB48 (TlCleanup.c)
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
