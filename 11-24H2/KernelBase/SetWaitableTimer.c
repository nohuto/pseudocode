/*
 * XREFs of SetWaitableTimer @ 0x1800B6300
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasePrepareReasonContext @ 0x1800B65C8 (BasePrepareReasonContext.c)
 */

BOOL __stdcall SetWaitableTimer(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        BOOL fResume)
{
  _DWORD *v7; // rcx
  PVOID v11; // rdi
  int v12; // eax
  int v13; // ebx
  ULONG v14; // ecx
  NTSTATUS v16; // eax
  _DWORD v17[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v18; // [rsp+28h] [rbp-60h]
  __int64 v19; // [rsp+38h] [rbp-50h]
  _QWORD TimerSetInformation[4]; // [rsp+40h] [rbp-48h] BYREF
  LONG v21; // [rsp+60h] [rbp-28h]
  int v22; // [rsp+64h] [rbp-24h]
  __int64 v23; // [rsp+68h] [rbp-20h]
  PVOID P; // [rsp+98h] [rbp+10h] BYREF

  v17[1] = 0x80000000;
  v7 = v17;
  v19 = 0LL;
  if ( !fResume )
    v7 = 0LL;
  v17[0] = 0;
  P = 0LL;
  v11 = 0LL;
  v18 = 0LL;
  if ( !lpDueTime || lPeriod < 0 )
  {
    BaseSetLastNTError(-1073741811);
    return 0;
  }
  if ( v7 )
  {
    v16 = BasePrepareReasonContext(v7, &P);
    if ( v16 < 0 )
    {
      BaseSetLastNTError(v16);
      return 0;
    }
    v11 = P;
  }
  TimerSetInformation[0] = lpDueTime->QuadPart;
  TimerSetInformation[2] = lpArgToCompletionRoutine;
  TimerSetInformation[1] = pfnCompletionRoutine;
  TimerSetInformation[3] = v11;
  v21 = lPeriod;
  v22 = 0;
  v23 = 0LL;
  v12 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, TimerSetInformation, 0x30u);
  v13 = v12;
  if ( v12 < 0 )
  {
    BaseSetLastNTError(v12);
  }
  else
  {
    if ( v12 == 1073741861 )
      v14 = 50;
    else
      v14 = 0;
    RtlSetLastWin32Error(v14);
  }
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v13 >= 0;
}
