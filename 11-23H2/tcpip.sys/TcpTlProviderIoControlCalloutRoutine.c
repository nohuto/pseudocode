/*
 * XREFs of TcpTlProviderIoControlCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     InetTraceConfigDataCore
 *     TcpCountRejectedConnections
 */

void __fastcall TcpTlProviderIoControlCalloutRoutine(_DWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rbx
  int v9; // [rsp+20h] [rbp-18h]

  v2 = *(_QWORD *)Parameter;
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 == 4 )
  {
    v8 = TcpCountRejectedConnections(0x17u);
    **(_QWORD **)(*(_QWORD *)Parameter + 40LL) = TcpCountRejectedConnections(2u) + v8;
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
      v4 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
      v7 = v4;
      if ( !v4 )
      {
        Parameter[2] = -1073741637;
        return;
      }
      if ( qword_1C0222400 )
      {
        InetTraceConfigDataCore(
          (__int64)&TcpInetTransport,
          v5,
          v6,
          (unsigned __int16)PartitionCount,
          v9,
          *(_DWORD *)(v4 + 172));
      }
      InetDereferenceAf(v7, v5, v6);
    }
  }
  Parameter[2] = 0;
}
