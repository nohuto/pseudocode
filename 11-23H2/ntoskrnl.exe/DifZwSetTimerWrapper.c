/*
 * XREFs of DifZwSetTimerWrapper
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DifGetAPIThunkContextById
 *     DifGetReturnAddressForWrappers
 *     memset
 *     ZwSetTimer
 */

NTSTATUS __fastcall DifZwSetTimerWrapper(
        HANDLE TimerHandle,
        PLARGE_INTEGER DueTime,
        PTIMER_APC_ROUTINE TimerApcRoutine,
        PVOID TimerContext,
        BOOLEAN ResumeTimer,
        LONG Period,
        PBOOLEAN PreviousState)
{
  __int64 *APIThunkContextById; // rdi
  int v12; // eax
  PVOID ReturnAddressForWrappers; // rax
  __int64 *i; // rbx
  NTSTATUS result; // eax
  _QWORD **v16; // rdi
  _QWORD *v17; // rbx
  _QWORD v18[8]; // [rsp+40h] [rbp-40h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  memset(v18, 0, sizeof(v18));
  APIThunkContextById = DifGetAPIThunkContextById(646);
  if ( !APIThunkContextById )
  {
    goto LABEL_17;
  }
  if ( ViVerifierEnabled && (VfRuleClasses & 0xFF217644) != 0 || (VfRuleClasses & 0x800000000LL) == 0 )
  {
    if ( (*((_DWORD *)APIThunkContextById + 3) & 0x20) == 0 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v12 = *((_DWORD *)APIThunkContextById + 3);
    if ( (v12 & 0x18) != 0 )
    {
      ReturnAddressForWrappers = retaddr;
LABEL_9:
      v18[0] = ReturnAddressForWrappers;
      goto LABEL_10;
    }
    if ( (v12 & 4) != 0 )
    {
LABEL_8:
      ReturnAddressForWrappers = DifGetReturnAddressForWrappers();
      goto LABEL_9;
    }
  }
  v18[0] = 0LL;
LABEL_10:
  BYTE4(v18[2]) = ResumeTimer;
  LODWORD(v18[2]) = Period;
  v18[1] = PreviousState;
  v18[6] = TimerHandle;
  v18[5] = DueTime;
  v18[4] = TimerApcRoutine;
  v18[3] = TimerContext;
  for ( i = (__int64 *)APIThunkContextById[4]; i != APIThunkContextById + 4; i = (__int64 *)*i )
  {
    if ( i != (__int64 *)16 )
    {
      ((void (__fastcall *)(_QWORD *))*(i - 1))(v18);
    }
  }
LABEL_17:
  result = ZwSetTimer(TimerHandle, DueTime, TimerApcRoutine, TimerContext, ResumeTimer, Period, PreviousState);
  LODWORD(v18[7]) = result;
  if ( APIThunkContextById )
  {
    v16 = (_QWORD **)(APIThunkContextById + 6);
    v17 = *v16;
    if ( *v16 != v16 )
    {
      do
      {
        if ( v17 != (_QWORD *)16 )
        {
          ((void (__fastcall *)(_QWORD *))*(v17 - 1))(v18);
        }
        v17 = (_QWORD *)*v17;
      }
      while ( v17 != v16 );
      return v18[7];
    }
  }
  return result;
}
