/*
 * XREFs of TcpRtbNotifyInputReleased
 * Callers:
 *     TcpFlushTcbInput
 * Callees:
 *     TcpStartRcvBufTuningTimer
 */

void __fastcall TcpRtbNotifyInputReleased(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r10
  char *v5; // r8
  int v6; // eax

  v4 = a3;
  v5 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a3;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + 192 * v4 + 72) -= a2;
  v6 = *((_DWORD *)v5 + 5);
  if ( (v6 & 1) != 0 )
  {
    *((_DWORD *)v5 + 5) = v6 | 2;
  }
  else
  {
    TcpStartRcvBufTuningTimer(a4);
  }
}
