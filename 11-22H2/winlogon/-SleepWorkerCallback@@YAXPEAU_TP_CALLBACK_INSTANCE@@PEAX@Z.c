/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140040EF0
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z @ 0x140040DC8 (-SuspendComputer@@YAKHHHH@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE a1, ULONG *a2)
{
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF
  ULONG *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a2;
  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10LL, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
    }
    if ( NtInitiatePowerAction((POWER_ACTION)*a2, PowerSystemSleeping1, a2[1], 0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
    }
    if ( !OldValue )
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    UHHeapFree((void **)&v4);
  }
}
