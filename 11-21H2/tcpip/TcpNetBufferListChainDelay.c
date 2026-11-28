/*
 * XREFs of TcpNetBufferListChainDelay @ 0x1C0044A78
 * Callers:
 *     TcpDeliverReceive @ 0x1C0020A90 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0020E60 (TcpDeliverDataToClient.c)
 *     TcpIndicateData @ 0x1C0021610 (TcpIndicateData.c)
 *     TcpCovetNetBufferList @ 0x1C0044644 (TcpCovetNetBufferList.c)
 *     TcpCovetNetBufferListAndEnqueueInput @ 0x1C004476C (TcpCovetNetBufferListAndEnqueueInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpSynTcbReceive @ 0x1C0096598 (TcpSynTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00B3074 (TcpTimeWaitTcbReceive.c)
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 * Callees:
 *     TcpScheduleFlushDelay @ 0x1C0044ABC (TcpScheduleFlushDelay.c)
 */

__int64 __fastcall TcpNetBufferListChainDelay(__int64 a1, __int64 a2, unsigned int a3)
{
  char *v3; // r10
  unsigned __int64 v4; // r9

  v3 = (char *)qword_1C0219AC8;
  v4 = (unsigned __int64)a3 << 6;
  if ( *(_QWORD *)((char *)qword_1C0219AC8 + v4 + 40) )
    **(_QWORD **)((char *)qword_1C0219AC8 + v4 + 48) = a1;
  else
    *(_QWORD *)((char *)qword_1C0219AC8 + v4 + 40) = a1;
  *(_QWORD *)&v3[v4 + 48] = a2;
  return TcpScheduleFlushDelay(a3);
}
