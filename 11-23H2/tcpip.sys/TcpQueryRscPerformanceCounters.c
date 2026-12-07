/*
 * XREFs of TcpQueryRscPerformanceCounters
 * Callers:
 *     TcpipPcwGlobalCallback
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 */

void __fastcall TcpQueryRscPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v8 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  if ( v5 )
  {
    v9 = 0LL;
    v10 = v5;
    do
    {
      if ( v6 )
      {
        v7 = *(_QWORD *)(*(_QWORD *)(v6 + 128) + v9 + 32);
        *a1 += v7;
        *a2 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v9 + 24);
      }
      if ( v8 )
      {
        *a1 += *(_QWORD *)(v9 + *(_QWORD *)(v8 + 128) + 32);
        *a2 += *(_QWORD *)(v9 + *(_QWORD *)(v8 + 128) + 24);
      }
      v9 += 192LL;
      --v10;
    }
    while ( v10 );
  }
  if ( v6 )
  {
    InetDereferenceAf(v6, v7, v9);
  }
  if ( v8 )
  {
    InetDereferenceAf(v8, v7, v9);
  }
}
