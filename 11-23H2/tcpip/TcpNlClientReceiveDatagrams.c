/*
 * XREFs of TcpNlClientReceiveDatagrams @ 0x1C0004F90
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive @ 0x1C0005DC0 (TcpReceive.c)
 */

__int64 __fastcall TcpNlClientReceiveDatagrams(_QWORD *a1, __int64 a2, __int64 a3)
{
  LOBYTE(a3) = 1;
  return TcpReceive(*a1, a1[2], a3, 0LL);
}
