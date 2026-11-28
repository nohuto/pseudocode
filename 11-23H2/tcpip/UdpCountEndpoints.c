/*
 * XREFs of UdpCountEndpoints @ 0x1C00DDAE4
 * Callers:
 *     UdpEnumerateAllEndpointObjects @ 0x1C00DDB60 (UdpEnumerateAllEndpointObjects.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpCountEndpoints(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  ULONG MaximumProcessorCount; // eax
  _DWORD *v4; // rcx
  __int64 v5; // rdx

  v1 = 0;
  v2 = InetFindAndReferenceAf((__int64)&UdpInetTransport, a1);
  if ( v2 )
  {
    MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    if ( MaximumProcessorCount )
    {
      v4 = (_DWORD *)(*(_QWORD *)(v2 + 128) + 24LL);
      v5 = MaximumProcessorCount;
      do
      {
        v1 += *v4;
        v4 += 16;
        --v5;
      }
      while ( v5 );
    }
    InetDereferenceAf(v2);
  }
  return v1;
}
