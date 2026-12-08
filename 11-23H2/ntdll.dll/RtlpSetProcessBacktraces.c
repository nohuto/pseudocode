/*
 * XREFs of RtlpSetProcessBacktraces
 * Callers:
 *     RtlSetProcessDebugInformation
 * Callees:
 *     RtlControlStackTraceDataBase
 */

__int64 __fastcall RtlpSetProcessBacktraces(PRTL_DEBUG_INFORMATION a1)
{
  PRTL_PROCESS_BACKTRACES BackTraces; // rax
  __int64 p_ReservedMemory; // r8

  BackTraces = a1->BackTraces;
  if ( !BackTraces )
  {
    return 3221225495LL;
  }
  if ( LODWORD(BackTraces->CommittedMemory) )
  {
    p_ReservedMemory = (__int64)&BackTraces->ReservedMemory;
  }
  else
  {
    if ( HIDWORD(BackTraces->CommittedMemory) < 0x18 )
    {
      return 3221225485LL;
    }
    p_ReservedMemory = (__int64)&BackTraces->ReservedMemory;
    if ( BackTraces->ReservedMemory || *(_QWORD *)&BackTraces->NumberOfBackTraceLookups )
    {
      return 3221225485LL;
    }
  }
  return RtlControlStackTraceDataBase(
           BackTraces->CommittedMemory,
           HIDWORD(BackTraces->CommittedMemory),
           p_ReservedMemory);
}
