/*
 * XREFs of ?ToResetIRTimeout@@YAKXZ @ 0x1400816C4
 * Callers:
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006DE40 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

ULONG ToResetIRTimeout(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // ebx

  RtlEnterCriticalSection(&stru_1400CBC10);
  TpWaitForWait(Wait, 1u);
  xmmword_1400CC790 = 0LL;
  qword_1400CC7A0 = 0LL;
  v0 = NtSetIRTimer(TimerHandle, 0LL);
  v1 = v0;
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      26LL,
      &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
      (unsigned int)v0);
  }
  RtlLeaveCriticalSection(&stru_1400CBC10);
  return RtlNtStatusToDosError(v1);
}
