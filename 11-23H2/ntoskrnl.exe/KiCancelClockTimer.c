/*
 * XREFs of KiCancelClockTimer
 * Callers:
 *     KeClockInterruptNotify
 *     KePrepareClockTimerForIdle
 *     KeUpdatePendingQosRequest
 *     KiResetClockIntervalOneShot
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 */

char __fastcall KiCancelClockTimer(struct _KPRCB *a1, int a2, char a3)
{
  char result; // al
  char v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8[2]; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  char *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  result = 2 * a2;
  a1->ClockTimerState.ClockTimerEntries[a2].TypeFlags &= ~1u;
  if ( (unsigned int)dword_140C02F98 > 5 )
  {
    v11 = 0;
    v14 = 0;
    v9 = &v7;
    v7 = a2;
    v12 = &v6;
    v10 = 4;
    v6 = a3;
    v13 = 1;
    result = tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140C02F98,
               (unsigned __int8 *)byte_14002D743,
               0LL,
               0LL,
               4u,
               v8);
  }
  if ( a3 )
  {
    result = KiShouldRearmClockTimer(a1, 1);
    if ( result )
    {
      a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      return KiSetNextClockTickDueTime(1);
    }
  }
  return result;
}
