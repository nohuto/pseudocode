/*
 * XREFs of TcpTlProviderIoControlCalloutRoutine @ 0x1C014CED0
 * Callers:
 *     <none>
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0087640 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpCountRejectedConnections @ 0x1C014275C (TcpCountRejectedConnections.c)
 *     InetTraceConfigDataCore @ 0x1C01D4730 (InetTraceConfigDataCore.c)
 */

void __fastcall TcpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // edx
  __int64 v5; // rbx
  int v6; // r8d
  __int64 v7; // rbx

  v2 = *(_QWORD *)Parameter;
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 == 4 )
  {
    v7 = TcpCountRejectedConnections(0x17u);
    **(_QWORD **)(*(_QWORD *)Parameter + 40LL) = TcpCountRejectedConnections(2u) + v7;
  }
  else
  {
    if ( v3 != 8 )
    {
      Parameter[2] = -1073741822;
      return;
    }
    qword_1C0222400 = **(_QWORD **)(v2 + 24);
    if ( qword_1C0222400 )
    {
      v5 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      if ( !v5 )
      {
        Parameter[2] = -1073741637;
        return;
      }
      if ( qword_1C0222400 )
        InetTraceConfigDataCore((unsigned int)&TcpInetTransport, v4, v6, (unsigned __int16)PartitionCount);
      InetDereferenceAf(v5);
    }
  }
  Parameter[2] = 0;
}
