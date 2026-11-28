/*
 * XREFs of TcpControlReceive @ 0x1C0001968
 * Callers:
 *     TcpNlClientReceiveControlMessage @ 0x1C0001920 (TcpNlClientReceiveControlMessage.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C0001A54 (TcpFlushDelay.c)
 *     TcpMatchControlReceive @ 0x1C0001B0C (TcpMatchControlReceive.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpControlReceive(__int64 a1, _QWORD *a2)
{
  unsigned int LockArray_high; // ebp
  unsigned __int64 v5; // rdi
  struct _NET_BUFFER *v6; // rsi
  unsigned __int16 *DataBuffer; // rax

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
  while ( a2 )
  {
    v6 = *(struct _NET_BUFFER **)(a2[1] + 8LL);
    if ( v6->DataLength >= 0x14
      && (DataBuffer = (unsigned __int16 *)NdisGetDataBuffer(v6, 0x14u, 0LL, 1u, 0),
          *(_DWORD *)(v6->Link.Region + 40) - v6->CurrentMdlOffset >= 0x14)
      && DataBuffer )
    {
      a2[9] = DataBuffer;
      TcpMatchControlReceive(a1, a2, *DataBuffer, DataBuffer[1]);
    }
    else
    {
      *(_DWORD *)(a2[1] + 140LL) = -1073741250;
    }
    a2 = (_QWORD *)*a2;
  }
  return TcpFlushDelay(LockArray_high, (unsigned int)v5);
}
