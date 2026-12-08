/*
 * XREFs of ?ToResetIRTimeout@@YAKXZ
 * Callers:
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_
 *     WPP_SF_D
 */

ULONG ToResetIRTimeout(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  RtlEnterCriticalSection(&stru_1400E4050);
  TpWaitForWait(Wait, 1u);
  xmmword_1400E4CA8 = 0LL;
  qword_1400E4CB8 = 0LL;
  v0 = NtSetIRTimer(TimerHandle, 0LL);
  v1 = v0;
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x400) != 0
         && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_D(WPP_GLOBAL_Control->Logger, 0x1Au, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, v0);
  }
  RtlLeaveCriticalSection(&stru_1400E4050);
  return RtlNtStatusToDosError(v1);
}
