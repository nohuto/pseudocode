/*
 * XREFs of NtUserGetWindowProcessHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     IsShellProcess
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

// local variable allocation has failed, the output may be wrong!
HANDLE NtUserGetWindowProcessHandle(HWND WindowHandle, ACCESS_MASK DesiredAccess)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rdi
  KPROCESSOR_MODE AccessMode; // bp
  __int64 v13; // rcx
  int v14; // ecx
  HANDLE v15; // rbx
  char v17; // al
  __int64 v18; // rdx
  __int64 v19; // rcx
  HANDLE ThreadProcessId; // rax
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  PEPROCESS Process; // [rsp+88h] [rbp+20h] BYREF

  Handle = 0LL;
  EnterSharedCrit(WindowHandle, *(_QWORD *)&DesiredAccess);
  v6 = ValidateHwnd((__int64)WindowHandle);
  if ( v6 )
  {
    v9 = PtiCurrentShared();
    v10 = *(_QWORD *)(v6 + 16);
    v11 = v9;
    AccessMode = 0;
    v13 = *((_QWORD *)v9 + 58);
    if ( *(_QWORD *)(v10 + 464) == v13 )
    {
      if ( DesiredAccess == 120 || (unsigned int)IsShellProcess(*((_QWORD *)v9 + 54)) && DesiredAccess == 4096 )
      {
        v17 = Enforced(v13);
        v18 = *(_QWORD *)(v10 + 432);
        v19 = *((_QWORD *)v11 + 54);
        if ( v17 )
        {
          if ( !(unsigned __int8)CheckAccess(v19 + 896, v18 + 896) )
          {
            if ( *(int *)(*((_QWORD *)v11 + 54) + 12LL) >= 0 )
            {
              goto LABEL_7;
            }
            AccessMode = 1;
          }
        }
        else if ( *(_DWORD *)(v18 + 780) != *(_DWORD *)(v19 + 780) || *(_DWORD *)(v18 + 784) != *(_DWORD *)(v19 + 784) )
        {
          goto LABEL_7;
        }
        if ( (*(_DWORD *)(v10 + 496) & 0xC) == 0 && (*(_DWORD *)(v10 + 1280) & 4) == 0 )
        {
          Process = 0LL;
          ThreadProcessId = PsGetThreadProcessId(*(PETHREAD *)v10);
          if ( PsLookupProcessByProcessId(ThreadProcessId, &Process) >= 0 )
          {
            ObOpenObjectByPointer(Process, 0, 0LL, DesiredAccess, (POBJECT_TYPE)PsProcessType, AccessMode, &Handle);
            ObfDereferenceObject(Process);
            goto LABEL_9;
          }
          v14 = 87;
          goto LABEL_8;
        }
      }
      else
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 27080);
      }
    }
LABEL_7:
    v14 = 5;
LABEL_8:
    UserSetLastError(v14);
  }
LABEL_9:
  v15 = Handle;
  UserSessionSwitchLeaveCrit(v5, v4, v7, v8);
  return v15;
}
