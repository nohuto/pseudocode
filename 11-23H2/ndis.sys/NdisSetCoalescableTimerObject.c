/*
 * XREFs of NdisSetCoalescableTimerObject
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qqill
 */

// local variable allocation has failed, the output may be wrong!
BOOLEAN __stdcall NdisSetCoalescableTimerObject(
        NDIS_HANDLE TimerObject,
        LARGE_INTEGER DueTime,
        LONG MillisecondsPeriod,
        PVOID FunctionContext,
        ULONG Tolerance)
{
  _BYTE *v5; // r15
  _QWORD *v7; // rsi
  KIRQL v11; // al
  _QWORD *v12; // r8
  _QWORD *v13; // rdx
  int Dpc; // [rsp+20h] [rbp-48h]

  v5 = (_BYTE *)*((_QWORD *)TimerObject + 3);
  v7 = (_QWORD *)*((_QWORD *)TimerObject + 24);
  if ( *v5 == 17 && !v7 )
  {
    return 0;
  }
  if ( !FunctionContext )
  {
    FunctionContext = (PVOID)*((_QWORD *)TimerObject + 22);
  }
  *((_QWORD *)TimerObject + 23) = FunctionContext;
  if ( v7 )
  {
    if ( (*(_BYTE *)(v7[470] + 26LL) & 2) != 0 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc(v7 + 235);
      v12 = (_QWORD *)v7[70];
      v13 = v12;
      if ( v12 )
      {
        while ( v13 != TimerObject )
        {
          v13 = (_QWORD *)*v13;
          if ( !v13 )
          {
            goto LABEL_11;
          }
        }
      }
      else
      {
LABEL_11:
        *(_QWORD *)TimerObject = v12;
        v7[70] = TimerObject;
      }
      KeReleaseSpinLock(v7 + 235, v11);
    }
  }
  else
  {
    *((_QWORD *)TimerObject + 16) = FunctionContext;
  }
  if ( MillisecondsPeriod )
  {
    *((_BYTE *)TimerObject + 200) = 1;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqill(
      WPP_GLOBAL_Control->AutoLogContext,
      DueTime.QuadPart >> 63,
      *(__int64 *)&MillisecondsPeriod,
      (__int64)FunctionContext,
      Dpc,
      (char)v5);
  }
  return KeSetCoalescableTimer(
           (PKTIMER)((char *)TimerObject + 32),
           DueTime,
           MillisecondsPeriod,
           Tolerance,
           (PKDPC)((char *)TimerObject + 96));
}
