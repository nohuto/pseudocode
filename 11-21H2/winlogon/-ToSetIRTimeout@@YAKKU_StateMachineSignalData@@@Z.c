/*
 * XREFs of ?ToSetIRTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400817FC
 * Callers:
 *     ?WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006D3F0 (-WLGeneric_DelayLock_DisplayOffHandler_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D560 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_dd @ 0x140016578 (WPP_SF_dd.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 */

ULONG __fastcall ToSetIRTimeout(unsigned int a1, __int64 a2)
{
  __int64 v3; // rsi
  NTSTATUS v4; // eax
  NTSTATUS v5; // edi
  DWORD TickCount; // eax
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp+18h] BYREF

  v3 = a1;
  DueTime.QuadPart = 0LL;
  RtlEnterCriticalSection(&stru_1400CBC10);
  TpSetWait(Wait, TimerHandle, 0LL);
  DueTime.QuadPart = -10000 * v3;
  v4 = NtSetIRTimer(TimerHandle, &DueTime);
  v5 = v4;
  if ( v4 >= 0 )
  {
    xmmword_1400CC790 = *(_OWORD *)a2;
    qword_1400CC7A0 = *(_QWORD *)(a2 + 16);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      TickCount = GetTickCount();
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        25LL,
        &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
        (unsigned int)v3,
        TickCount);
    }
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24LL,
      &WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids,
      (unsigned int)v4);
  }
  RtlLeaveCriticalSection(&stru_1400CBC10);
  return RtlNtStatusToDosError(v5);
}
