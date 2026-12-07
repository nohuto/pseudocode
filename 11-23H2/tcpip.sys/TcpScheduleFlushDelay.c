/*
 * XREFs of TcpScheduleFlushDelay
 * Callers:
 *     TcpNetBufferListChainDelay
 *     TcpPartitionDelay
 * Callees:
 *     TcpDeferExecution
 *     TcpQueryMicrosecondCount
 */

void __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  unsigned __int64 MicrosecondCount; // rax

  if ( !*((_DWORD *)qword_1C0223158 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
}
