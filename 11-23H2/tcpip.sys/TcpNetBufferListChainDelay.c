/*
 * XREFs of TcpNetBufferListChainDelay
 * Callers:
 *     TcpDeliverDataToClient
 *     TcpDeliverReceive
 *     TcpIndicateData
 *     TcpInjectReceive
 *     TcpSynTcbReceive
 *     TcpTcbCarefulDatagram
 *     TcpTimeWaitTcbReceive
 * Callees:
 *     TcpScheduleFlushDelay
 */

void __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C0223158;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C0223158 + v4 + 40) )
  {
    **(_QWORD **)((char *)qword_1C0223158 + v4 + 48) = a1;
  }
  else
  {
    *(_QWORD *)((char *)qword_1C0223158 + v4 + 40) = a1;
  }
  *(_QWORD *)&v3[v4 + 48] = a2;
  TcpScheduleFlushDelay(a3);
}
