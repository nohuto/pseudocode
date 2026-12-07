/*
 * XREFs of RtlUserThreadStart
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     NtQueryInformationProcess
 *     RtlExitUserThread
 *     RtlRaiseStatus
 *     RtlUnhandledExceptionFilter2
 *     UserThreadStartXfgThunk
 *     ZwTerminateProcess
 */

void RtlUserThreadStart(PUSER_THREAD_START_ROUTINE Function, PVOID Parameter)
{
  NTSTATUS started; // eax

  if ( !Kernel32ThreadInitThunkFunction )
  {
    started = UserThreadStartXfgThunk((__int64)Parameter, (__int64)Function);
    RtlExitUserThread(started);
  }
  ((void (__fastcall *)(_QWORD, PUSER_THREAD_START_ROUTINE, PVOID))Kernel32ThreadInitThunkFunction)(
    0LL,
    Function,
    Parameter);
}
