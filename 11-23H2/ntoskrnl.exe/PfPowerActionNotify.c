/*
 * XREFs of PfPowerActionNotify
 * Callers:
 *     PfpProcessScenarioPhase
 *     PopDispatchSuperfetchNotification
 *     PopIssueActionRequest
 *     PopTransitionSystemPowerStateEx
 *     PopUmpoProcessPowerMessage
 *     PopUmpoSendLegacyEvent
 * Callees:
 *     MmPerformMemoryListCommand
 *     PfGenerateTrace
 *     PfLogEvent
 *     PfpLogScenarioEvent
 *     PfpPowerActionStartScenarioTracing
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxScenarioSet
 *     PfpServiceMainThreadUnboost
 *     PfpStartLoggingHardFaultEvents
 *     PfSnBeginBootPhase
 *     PfTAccessTracingCheck
 *     PfTSetTraceWorkerPriority
 */

void __fastcall PfPowerActionNotify(int a1, char a2, int a3)
{
  int v3; // edi
  int v5; // ecx
  int v6; // ecx
  signed int v7; // ebx
  int v8; // ebx
  unsigned int v9; // r8d
  __int64 v10; // [rsp+20h] [rbp-18h]
  __int64 v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+58h] [rbp+20h] BYREF
  int v13; // [rsp+5Ch] [rbp+24h]

  v13 = 0;
  v3 = 1;
  v12 = 2 * a1;
  if ( (a2 & 1) != 0 )
  {
    v12 = (2 * a1) | 1;
  }
  if ( a1 )
  {
    v5 = a1 - 1;
    if ( !v5 )
    {
      if ( (unsigned int)(a3 - 2) > 3 )
      {
        return;
      }
      if ( !(unsigned int)PfTAccessTracingCheck((__int64)&PfTGlobals) )
      {
        MmPerformMemoryListCommand(1LL);
        v7 = PfTSetTraceWorkerPriority(0x10u);
        PfGenerateTrace((__int64)&Thread, 1);
        if ( v7 <= 31 )
        {
          PfTSetTraceWorkerPriority(v7);
        }
        v8 = 5;
        if ( a3 == 5 )
        {
          v9 = HIDWORD(qword_140C64EA4);
          if ( dword_140C650A0 == 5 )
          {
            v9 = dword_140C64EAC;
          }
          else
          {
            v8 = 2;
          }
        }
        else
        {
          v9 = qword_140C64EA4;
          v8 = 1;
        }
        v13 = PfpScenCtxPrefetchWait((ULONG_PTR)&qword_140C65070, v8, v9);
      }
      PfpServiceMainThreadUnboost(0LL);
      goto LABEL_26;
    }
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( v6 == 5 && (unsigned int)(a3 - 2) <= 2 )
      {
        PfpLogScenarioEvent(1, 2, 1, dword_140C650A4, 0);
      }
LABEL_14:
      v13 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
          + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24);
LABEL_26:
      PfLogEvent(
        28,
        dword_140C6506C
      + ((((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
        + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
        &v12,
        8u,
        v10,
        v11);
      return;
    }
    if ( !(unsigned int)PfTAccessTracingCheck((__int64)&PfTGlobals) )
    {
      PfpPowerActionStartScenarioTracing((__int64)&qword_140C65070);
    }
    if ( dword_140C650A0 == 5 )
    {
      PfSnBeginBootPhase(4u);
    }
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140C65070, 1, 0, 0LL);
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140C65070, 2, 0, 0LL);
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140C65070, 5, 0, 0LL);
    if ( (int)PfpStartLoggingHardFaultEvents() >= 0 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    if ( (unsigned int)(a3 - 2) > 2 )
    {
      if ( a3 != 5 )
      {
        return;
      }
      v3 = (a2 & 4) != 0 ? 5 : 2;
    }
    PfpScenCtxScenarioSet((ULONG_PTR)&qword_140C65070, 0, v3, 0LL);
  }
}
