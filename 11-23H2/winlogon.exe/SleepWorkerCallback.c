/*
 * XREFs of ?SleepWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 * Callers:
 *     ?SuspendComputer@@YAKHHHH@Z
 * Callees:
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_D
 */

void __fastcall SleepWorkerCallback(PTP_CALLBACK_INSTANCE Instance, ULONG *Context)
{
  NTSTATUS v3; // eax
  BOOLEAN OldValue; // [rsp+38h] [rbp+10h] BYREF
  ULONG *v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = Context;
  if ( RtlAdjustPrivilege(0x13u, 1u, 0, &OldValue) >= 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
    }
    v3 = NtInitiatePowerAction((POWER_ACTION)*Context, PowerSystemSleeping1, Context[1], 0);
    if ( v3 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xBu,
          (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids,
          v3);
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_e3885df780bf3dc0110c7888e77b2150_Traceguids);
    }
    if ( !OldValue )
    {
      RtlAdjustPrivilege(0x13u, 0, 0, &OldValue);
    }
    UHHeapFree((void **)&v5);
  }
}
