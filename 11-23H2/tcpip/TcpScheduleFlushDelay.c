/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C00BF570
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C00BF52C (TcpNetBufferListChainDelay.c)
 *     TcpPartitionDelay @ 0x1C0153B44 (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00BF834 (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C0223158;
  if ( !*((_DWORD *)qword_1C0223158 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
