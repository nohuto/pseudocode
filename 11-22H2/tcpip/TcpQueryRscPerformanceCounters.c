/*
 * XREFs of TcpQueryRscPerformanceCounters @ 0x1C0142D74
 * Callers:
 *     TcpipPcwGlobalCallback @ 0x1C013C850 (TcpipPcwGlobalCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C0086CA0 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 */

char __fastcall TcpQueryRscPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  v7 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v8 = v7;
  if ( v5 )
  {
    v9 = 0LL;
    v10 = v5;
    do
    {
      if ( v6 )
      {
        *a1 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v9 + 32);
        v7 = *(_QWORD *)(v6 + 128);
        *a2 += *(_QWORD *)(v7 + v9 + 24);
      }
      if ( v8 )
      {
        *a1 += *(_QWORD *)(v9 + *(_QWORD *)(v8 + 128) + 32);
        v7 = *(_QWORD *)(v8 + 128);
        *a2 += *(_QWORD *)(v9 + v7 + 24);
      }
      v9 += 192LL;
      --v10;
    }
    while ( v10 );
  }
  if ( v6 )
    LOBYTE(v7) = InetDereferenceAf(v6);
  if ( v8 )
    LOBYTE(v7) = InetDereferenceAf(v8);
  return v7;
}
