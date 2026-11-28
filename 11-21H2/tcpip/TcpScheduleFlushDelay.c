/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C0044ABC
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C0044A78 (TcpNetBufferListChainDelay.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpPartitionDelay @ 0x1C013BF28 (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C008C948 (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C0219AC8;
  if ( !*((_DWORD *)qword_1C0219AC8 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
