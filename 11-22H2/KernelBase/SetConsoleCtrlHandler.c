/*
 * XREFs of SetConsoleCtrlHandler @ 0x18007CF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007CFE8 @ 0x18007CFE8 (sub_18007CFE8.c)
 *     sub_18007D0EC @ 0x18007D0EC (sub_18007D0EC.c)
 */

BOOL __stdcall SetConsoleCtrlHandler(PHANDLER_ROUTINE HandlerRoutine, BOOL Add)
{
  PVOID v4; // rcx
  int v5; // eax
  BOOL v6; // ebx
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rax

  RtlEnterCriticalSection(&stru_180382220);
  if ( HandlerRoutine )
  {
    v4 = RtlEncodePointer(HandlerRoutine);
    if ( Add )
      v5 = sub_18007CFE8(v4);
    else
      v5 = sub_18007D0EC(v4);
    v6 = v5;
  }
  else
  {
    v6 = 1;
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    if ( Add )
      NtCurrentPeb()->ProcessParameters->ConsoleFlags = ProcessParameters->ConsoleFlags | 1;
    else
      NtCurrentPeb()->ProcessParameters->ConsoleFlags = ProcessParameters->ConsoleFlags & 0xFFFFFFFE;
  }
  RtlLeaveCriticalSection(&stru_180382220);
  return v6;
}
