/*
 * XREFs of TcpTcbEarlyReceive @ 0x1C0152550
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C0009070 (TcpDeliverReceive.c)
 *     TcpTcbExtractDatagram @ 0x1C0009EE0 (TcpTcbExtractDatagram.c)
 *     TcpInspectReceive @ 0x1C002B53C (TcpInspectReceive.c)
 *     memset @ 0x1C00D5140 (memset.c)
 */

char __fastcall TcpTcbEarlyReceive(volatile signed __int32 *SpinLock, __int64 a2, unsigned int *a3)
{
  char result; // al
  __int64 v7; // rcx
  KSPIN_LOCK *v8; // rdx
  __int64 *v9; // r8
  int v10; // [rsp+28h] [rbp-60h]
  int v11; // [rsp+30h] [rbp-58h]
  _QWORD v12[8]; // [rsp+40h] [rbp-48h] BYREF

  memset(v12, 0, sizeof(v12));
  result = TcpTcbExtractDatagram((__int64)SpinLock, a2, (__int64)v12, a3);
  v7 = (unsigned int)(HIDWORD(v12[5]) - 1);
  if ( HIDWORD(v12[5]) != 1 && (v12[6] & 0x20) == 0 )
  {
    v8 = (KSPIN_LOCK *)(SpinLock + 140);
    v9 = *(__int64 **)(v12[0] + 8LL);
    *(_QWORD *)(v12[0] + 8LL) = 0LL;
    *((_QWORD *)SpinLock + 65) += v7;
    v11 = a3[1];
    v10 = *a3;
    if ( (SpinLock[204] & 0x400) != 0 )
      return TcpInspectReceive(SpinLock, v8, v9, (__int64)v9, v7, v10, v11, 1);
    else
      return TcpDeliverReceive(SpinLock, v8, v9, v9, v7, v10, v11, 1);
  }
  return result;
}
