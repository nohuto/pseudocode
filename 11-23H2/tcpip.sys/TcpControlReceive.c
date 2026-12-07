/*
 * XREFs of TcpControlReceive
 * Callers:
 *     TcpNlClientReceiveControlMessage
 * Callees:
 *     TcpFlushDelay
 *     TcpMatchControlReceive
 *     TcpQueryMicrosecondCount
 */

char *__fastcall TcpControlReceive(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v5; // rdi
  _NET_BUFFER *v6; // rsi
  __int16 *DataBuffer; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  while ( a2 )
  {
    v6 = *(_NET_BUFFER **)(a2[1] + 8LL);
    if ( v6->DataLength >= 0x14
      && (DataBuffer = (__int16 *)NdisGetDataBuffer(v6, 0x14u, 0LL, 1u, 0),
          *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 0x14)
      && DataBuffer )
    {
      a2[9] = DataBuffer;
      TcpMatchControlReceive(a1, (__int64)a2, *DataBuffer, DataBuffer[1]);
    }
    else
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741250;
    }
    a2 = (_QWORD *)*a2;
  }
  return TcpFlushDelay(LockArray_high, v5);
}
