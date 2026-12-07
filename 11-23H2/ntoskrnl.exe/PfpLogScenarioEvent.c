/*
 * XREFs of PfpLogScenarioEvent
 * Callers:
 *     PfPowerActionNotify
 *     PfpProcessScenarioPhase
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfGenerateTrace
 *     PfLogEvent
 *     PfTAccessTracingCheck
 *     PfTSetTraceWorkerPriority
 */

__int64 __fastcall PfpLogScenarioEvent(int a1, char a2, char a3, unsigned __int16 a4, char a5)
{
  __int64 v6; // r14
  signed int v9; // ebx
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  v12 = 0LL;
  v6 = a1;
  if ( !(unsigned int)PfTAccessTracingCheck((__int64)&PfTGlobals) )
  {
    MmPerformMemoryListCommand(1LL);
  }
  v9 = PfTSetTraceWorkerPriority(0x10u);
  PfGenerateTrace((__int64)&Thread, 1);
  LODWORD(v12) = a2 & 3 | v12 & 0xFFF00000 | (4 * (a4 | ((a3 & 3) << 16)));
  result = PfLogEvent(
             27,
             dword_140C6506C
           + (unsigned int)((((SharedUserData.TickCountMultiplier
                             * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                           + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
             &v11,
             0x10u,
             v6,
             v12);
  if ( (a5 & 1) != 0 )
  {
    result = PfGenerateTrace((__int64)&Thread, 0);
  }
  if ( v9 <= 31 )
  {
    return PfTSetTraceWorkerPriority(v9);
  }
  return result;
}
