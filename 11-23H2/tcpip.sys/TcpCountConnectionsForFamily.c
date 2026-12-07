/*
 * XREFs of TcpCountConnectionsForFamily
 * Callers:
 *     TcpEnumerateConnectionType
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

__int64 __fastcall TcpCountConnectionsForFamily(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  _DWORD *v6; // rcx

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v6 = (_DWORD *)(*(_QWORD *)(v2 + 128) + 68LL);
      v4 = MaximumProcessorCount;
      do
      {
        v1 += *v6;
        v6 += 48;
        --v4;
      }
      while ( v4 );
    }
    InetDereferenceAf(v2, v4, v5);
  }
  return v1;
}
