/*
 * XREFs of PfpPowerActionStartScenarioTracing
 * Callers:
 *     PfPowerActionNotify
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfLogEvent
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 */

__int64 __fastcall PfpPowerActionStartScenarioTracing(__int64 a1)
{
  __int64 v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  PfTAccessTracingCleanup((__int64)&PfTGlobals, (__int64)&PfKernelGlobals, 4);
  MmPerformMemoryListCommand(1LL);
  PfTAccessTracingStart((__int64)&PfTGlobals, (__int64)&PfKernelGlobals, 4);
  v2 = *(int *)(a1 + 48);
  v4[1] = 0LL;
  v4[0] = v2;
  return PfLogEvent(
           27,
           dword_140C6506C
         + (unsigned int)((((SharedUserData.TickCountMultiplier
                           * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                         + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
           v4,
           0x10u,
           v2,
           4 * (unsigned int)(unsigned __int16)*(_DWORD *)(a1 + 52));
}
