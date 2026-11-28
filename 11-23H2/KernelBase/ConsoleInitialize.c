/*
 * XREFs of ConsoleInitialize @ 0x18006BC90
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleCommitState @ 0x18006BB4C (ConsoleCommitState.c)
 *     ConsoleCloseIfConsoleHandle @ 0x18006BE60 (ConsoleCloseIfConsoleHandle.c)
 *     InitializeCtrlHandling @ 0x18006BED0 (InitializeCtrlHandling.c)
 *     InitExeName @ 0x18006BF34 (InitExeName.c)
 *     ConsoleCreateConnectionObject @ 0x18006BFD4 (ConsoleCreateConnectionObject.c)
 *     ConsoleAllocate @ 0x18006C400 (ConsoleAllocate.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800AC3A0 (ConsoleSanitizeStandardIoObjects.c)
 *     ConsoleCleanupConnectionState @ 0x1800B0554 (ConsoleCleanupConnectionState.c)
 *     ConsoleIsCallerInLowbox @ 0x18016B430 (ConsoleIsCallerInLowbox.c)
 */

char ConsoleInitialize()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  PIMAGE_NT_HEADERS v1; // rax
  bool v2; // zf
  char v3; // al
  HANDLE ConsoleHandle; // rdx
  int v5; // eax
  char v6; // cl
  HANDLE v7; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  __int128 v10; // [rsp+40h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  char v13; // [rsp+90h] [rbp+20h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v12 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v11 = 0LL;
  if ( RtlInitializeCriticalSection(&ConsoleStateLock) < 0 )
    return 0;
  v1 = RtlImageNtHeader(NtCurrentPeb()->ImageBaseAddress);
  if ( !v1 || (v2 = v1->OptionalHeader.Subsystem == 3, v3 = 1, !v2) )
    v3 = 0;
  ConsoleIsConsoleApplication = v3;
  InitializeCtrlHandling();
  InitExeName();
  if ( !ProcessParameters->ProcessGroupId )
    ProcessParameters->ProcessGroupId = (ULONG)NtCurrentTeb()->ClientId.UniqueProcess;
  if ( !ConsoleIsConsoleApplication )
  {
    v2 = (ProcessParameters->WindowFlags & 0x200) == 0;
    ProcessParameters->ConsoleHandle = 0LL;
    if ( v2 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    if ( (ProcessParameters->WindowFlags & 0x400) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
    ConsoleConnectionState = 0LL;
    qword_180377250 = 0LL;
    xmmword_180377230 = 0LL;
    xmmword_180377240 = 0LL;
    return 1;
  }
  if ( (ProcessParameters->ConsoleFlags & 4) != 0 )
  {
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
  }
  ConsoleHandle = ProcessParameters->ConsoleHandle;
  if ( !ConsoleHandle )
    goto LABEL_25;
  if ( ConsoleHandle == (HANDLE)-1LL )
  {
LABEL_17:
    ConsoleCommitState((__int64)&v9);
    return 1;
  }
  if ( ConsoleHandle == (HANDLE)-2LL || ConsoleHandle == (HANDLE)-3LL )
  {
LABEL_25:
    if ( (int)ConsoleAllocate(&v9) < 0 )
      goto LABEL_33;
    goto LABEL_17;
  }
  v5 = ConsoleCreateConnectionObject(&v14, ConsoleHandle, 0LL, 0LL, 0);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v13) < 0 || !v13 )
      goto LABEL_33;
    NtClose(ProcessParameters->ConsoleHandle);
    goto LABEL_25;
  }
  v6 = v12;
  v7 = ProcessParameters->ConsoleHandle;
  if ( v14 )
    v6 = 1;
  *((_QWORD *)&v9 + 1) = v14;
  v2 = (ProcessParameters->ConsoleFlags & 2) == 0;
  LOBYTE(v12) = v6;
  *(_QWORD *)&v10 = v7;
  if ( v2 || (int)ConsoleSanitizeStandardIoObjects(&v9) >= 0 )
    goto LABEL_17;
  ConsoleCleanupConnectionState(&v9);
LABEL_33:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
