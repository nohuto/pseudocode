/*
 * XREFs of TcpCountRejectedConnections
 * Callers:
 *     TcpTlProviderIoControlCalloutRoutine
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall TcpCountRejectedConnections(unsigned __int16 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  _QWORD *v6; // rcx

  v1 = 0LL;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v6 = (_QWORD *)(*(_QWORD *)(v2 + 128) + 120LL);
      v4 = MaximumProcessorCount;
      do
      {
        v1 += *v6;
        v6 += 24;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2, v4, v5);
  }
  return v1;
}
