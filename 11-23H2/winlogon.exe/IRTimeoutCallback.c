/*
 * XREFs of IRTimeoutCallback
 * Callers:
 *     <none>
 * Callees:
 *     TopCallout
 *     WPP_SF_d
 */

void __fastcall IRTimeoutCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  DWORD TickCount; // eax
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    TickCount = GetTickCount();
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, TickCount);
  }
  v5 = xmmword_1400E4CA8;
  v6 = qword_1400E4CB8;
  TopCallout((struct _StateMachineSignalData *)&v5);
}
