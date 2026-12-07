/*
 * XREFs of MiDelayFaultingThread
 * Callers:
 *     MiUserFault
 * Callees:
 *     KeDelayExecutionThread
 *     MiWaitForAvailablePages
 */

NTSTATUS __fastcall MiDelayFaultingThread(int a1)
{
  _KPROCESS *Process; // rdx
  __int64 v2; // rax
  LARGE_INTEGER *v3; // rdx

  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a1 == 1 )
  {
    v2 = Process[1].IdealProcessor[25];
    v3 = (LARGE_INTEGER *)&MiHalfSecond;
    return MiWaitForAvailablePages(*(_QWORD *)(qword_140C67488 + 8 * v2), v3);
  }
  if ( a1 == 2 )
  {
    v2 = Process[1].IdealProcessor[25];
    v3 = (LARGE_INTEGER *)&Mi30Milliseconds;
    return MiWaitForAvailablePages(*(_QWORD *)(qword_140C67488 + 8 * v2), v3);
  }
  return KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&Mi10Milliseconds);
}
