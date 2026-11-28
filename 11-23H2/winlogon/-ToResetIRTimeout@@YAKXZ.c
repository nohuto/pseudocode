/*
 * XREFs of ?ToResetIRTimeout@@YAKXZ @ 0x140099224
 * Callers:
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400861C0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

ULONG ToResetIRTimeout(void)
{
  int v0; // ebx

  RtlEnterCriticalSection(&stru_1400E4050);
  TpWaitForWait(Wait, 1u);
  xmmword_1400E4CA8 = 0LL;
  qword_1400E4CB8 = 0LL;
  v0 = NtSetIRTimer(TimerHandle, 0LL);
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
  }
  RtlLeaveCriticalSection(&stru_1400E4050);
  return RtlNtStatusToDosError(v0);
}
