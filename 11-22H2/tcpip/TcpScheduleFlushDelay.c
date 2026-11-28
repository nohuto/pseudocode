/*
 * XREFs of TcpScheduleFlushDelay @ 0x1C00BEC40
 * Callers:
 *     TcpNetBufferListChainDelay @ 0x1C00BEBFC (TcpNetBufferListChainDelay.c)
 *     TcpPartitionDelay @ 0x1C01533C4 (TcpPartitionDelay.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpDeferExecution @ 0x1C00BEF04 (TcpDeferExecution.c)
 */

PVOID __fastcall TcpScheduleFlushDelay(unsigned int a1)
{
  PVOID result; // rax
  unsigned __int64 MicrosecondCount; // rax

  result = qword_1C0222198;
  if ( !*((_DWORD *)qword_1C0222198 + 16 * (unsigned __int64)a1) )
  {
    MicrosecondCount = TcpQueryMicrosecondCount(a1, 0);
    return (PVOID)TcpDeferExecution(MicrosecondCount / 0x3E8, a1);
  }
  return result;
}
