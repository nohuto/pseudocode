/*
 * XREFs of ConsoleInitialize @ 0x1800351E4
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     ConsoleCreateConnectionObject @ 0x180030590 (ConsoleCreateConnectionObject.c)
 *     ConsoleAllocate @ 0x180030930 (ConsoleAllocate.c)
 *     ConsoleCommitState @ 0x1800319CC (ConsoleCommitState.c)
 *     ConsoleCloseIfConsoleHandle @ 0x18003364C (ConsoleCloseIfConsoleHandle.c)
 *     InitExeName @ 0x1800353B0 (InitExeName.c)
 *     InitializeCtrlHandling @ 0x180035450 (InitializeCtrlHandling.c)
 *     ConsoleCleanupConnectionState @ 0x1800B5284 (ConsoleCleanupConnectionState.c)
 *     ConsoleSanitizeStandardIoObjects @ 0x1800B55A4 (ConsoleSanitizeStandardIoObjects.c)
 *     ConsoleIsCallerInLowbox @ 0x18013CA28 (ConsoleIsCallerInLowbox.c)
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
  ULONG WindowFlags; // eax
  __int128 v10; // [rsp+30h] [rbp-40h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h]
  __int128 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-10h]
  char v14; // [rsp+90h] [rbp+20h] BYREF
  HANDLE v15; // [rsp+98h] [rbp+28h] BYREF

  v13 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  v12 = 0LL;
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
    WindowFlags = ProcessParameters->WindowFlags;
    ProcessParameters->ConsoleHandle = 0LL;
    if ( (WindowFlags & 0x200) == 0 )
    {
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardInput);
      WindowFlags = ProcessParameters->WindowFlags;
    }
    if ( (WindowFlags & 0x400) == 0 )
      ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardOutput);
    ConsoleCloseIfConsoleHandle(&ProcessParameters->StandardError);
    ConsoleConnectionState = 0LL;
    qword_180339190 = 0LL;
    xmmword_180339170 = 0LL;
    xmmword_180339180 = 0LL;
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
    goto LABEL_23;
  if ( (unsigned __int64)ConsoleHandle > 0xFFFFFFFFFFFFFFFCuLL )
  {
    if ( ConsoleHandle == (HANDLE)-1LL )
    {
LABEL_15:
      ConsoleCommitState((__int64)&v10);
      return 1;
    }
LABEL_23:
    if ( (int)ConsoleAllocate((__int64)&v10) < 0 )
      goto LABEL_33;
    goto LABEL_15;
  }
  v5 = ConsoleCreateConnectionObject(&v15, ConsoleHandle, 0LL, 0LL, 0);
  if ( v5 < 0 )
  {
    if ( v5 != -1073741790 || (int)ConsoleIsCallerInLowbox(&v14) < 0 || !v14 )
      goto LABEL_33;
    NtClose(ProcessParameters->ConsoleHandle);
    goto LABEL_23;
  }
  v6 = v13;
  v7 = ProcessParameters->ConsoleHandle;
  if ( v15 )
    v6 = 1;
  *((_QWORD *)&v10 + 1) = v15;
  v2 = (ProcessParameters->ConsoleFlags & 2) == 0;
  LOBYTE(v13) = v6;
  *(_QWORD *)&v11 = v7;
  if ( v2 || (int)ConsoleSanitizeStandardIoObjects(&v10) >= 0 )
    goto LABEL_15;
  ConsoleCleanupConnectionState(&v10);
LABEL_33:
  RtlDeleteCriticalSection(&ConsoleStateLock);
  return 0;
}
