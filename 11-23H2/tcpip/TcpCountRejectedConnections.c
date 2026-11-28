/*
 * XREFs of TcpCountRejectedConnections @ 0x1C014275C
 * Callers:
 *     TcpTlProviderIoControlCalloutRoutine @ 0x1C014CED0 (TcpTlProviderIoControlCalloutRoutine.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  _QWORD *v4; // rcx
  __int64 v5; // rdx

  v1 = 0LL;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v4 = (_QWORD *)(*(_QWORD *)(v2 + 128) + 120LL);
      v5 = MaximumProcessorCount;
      do
      {
        v1 += *v4;
        v4 += 24;
        --v5;
      }
      while ( v5 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
