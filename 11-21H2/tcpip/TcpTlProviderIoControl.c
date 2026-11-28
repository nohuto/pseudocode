/*
 * XREFs of TcpTlProviderIoControl @ 0x1C0090320
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     InetTraceConfigDataCore @ 0x1C00903B0 (InetTraceConfigDataCore.c)
 *     TcpCountRejectedConnections @ 0x1C012FE68 (TcpCountRejectedConnections.c)
 */

__int64 __fastcall TcpTlProviderIoControl(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v4; // edx
  __int64 v5; // rbx
  int v6; // r8d
  __int64 v8; // rbx

  v2 = *(_DWORD *)(a2 + 16);
  if ( v2 != 8 )
  {
    if ( v2 != 4 )
      return 3221225474LL;
    v8 = TcpCountRejectedConnections(2LL);
    **(_QWORD **)(a2 + 40) = TcpCountRejectedConnections(23LL) + v8;
    return 0LL;
  }
  qword_1C0218D40 = **(_QWORD **)(a2 + 24);
  if ( !qword_1C0218D40 )
    return 0LL;
  v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  if ( v5 )
  {
    if ( qword_1C0218D40 )
      InetTraceConfigDataCore((unsigned int)&TcpInetTransport, v4, v6, (unsigned __int16)PartitionCount);
    InetDereferenceAf(v5);
    return 0LL;
  }
  return 3221225659LL;
}
