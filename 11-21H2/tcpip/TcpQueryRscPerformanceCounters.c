/*
 * XREFs of TcpQueryRscPerformanceCounters @ 0x1C01311B4
 * Callers:
 *     TcpipPcwGlobalCallback @ 0x1C0128A60 (TcpipPcwGlobalCallback.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpQueryRscPerformanceCounters(_QWORD *a1, _QWORD *a2)
{
  ULONG MaximumProcessorCount; // eax
  ULONG v5; // ebp
  __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  *a1 = 0LL;
  *a2 = 0LL;
  v5 = MaximumProcessorCount;
  v6 = InetFindAndReferenceAf((__int64)&TcpInetTransport, 2u);
  result = InetFindAndReferenceAf((__int64)&TcpInetTransport, 0x17u);
  v8 = result;
  if ( v5 )
  {
    v9 = 0LL;
    v10 = v5;
    do
    {
      if ( v6 )
      {
        *a1 += *(_QWORD *)(*(_QWORD *)(v6 + 128) + v9 + 32);
        result = *(_QWORD *)(v6 + 128);
        *a2 += *(_QWORD *)(result + v9 + 24);
      }
      if ( v8 )
      {
        *a1 += *(_QWORD *)(v9 + *(_QWORD *)(v8 + 128) + 32);
        result = *(_QWORD *)(v8 + 128);
        *a2 += *(_QWORD *)(v9 + result + 24);
      }
      v9 += 192LL;
      --v10;
    }
    while ( v10 );
  }
  if ( v6 )
    result = InetDereferenceAf(v6);
  if ( v8 )
    return InetDereferenceAf(v8);
  return result;
}
