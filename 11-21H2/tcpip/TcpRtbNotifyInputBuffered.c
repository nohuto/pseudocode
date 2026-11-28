/*
 * XREFs of TcpRtbNotifyInputBuffered @ 0x1C001CD14
 * Callers:
 *     TcpDeliverInput @ 0x1C001D3D0 (TcpDeliverInput.c)
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 * Callees:
 *     TcpStartRcvBufTuningTimer @ 0x1C008BF40 (TcpStartRcvBufTuningTimer.c)
 */

__int64 __fastcall TcpRtbNotifyInputBuffered(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  char *v5; // r8
  int v6; // eax
  __int64 result; // rax

  v4 = a3;
  v5 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a3;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v4 + 72) += a2;
  v6 = *((_DWORD *)v5 + 5);
  if ( (v6 & 1) == 0 )
    return TcpStartRcvBufTuningTimer(a4);
  result = v6 | 2u;
  *((_DWORD *)v5 + 5) = result;
  return result;
}
