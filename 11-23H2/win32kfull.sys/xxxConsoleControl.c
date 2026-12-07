/*
 * XREFs of xxxConsoleControl
 * Callers:
 *     NtUserConsoleControl
 * Callees:
 *     ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 *     ?xxxUserNotifyConsoleApplication@@YAJPEAU_CONSOLE_PROCESS_INFO@@@Z
 *     DesktopAlloc
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     xxxClientFreeWindowClassExtraBytes
 */

__int64 __fastcall xxxConsoleControl(int a1, struct _CONSOLE_PROCESS_INFO *a2, int a3)
{
  unsigned __int32 v5; // edi
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  void *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  PVOID v15; // r15
  int v16; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v18; // r8
  unsigned int v19; // edx
  unsigned int v21; // eax
  __int64 v22; // rax
  __int64 v23; // r13
  __int64 v24; // r15
  __int64 v25; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // r8
  char *v30; // rcx
  __int64 *v31; // r12
  _DWORD *v32; // rbx
  char *v33; // rax
  __int64 v34; // rax
  __int64 CurrentProcess; // [rsp+60h] [rbp-68h]
  __int128 v36; // [rsp+78h] [rbp-50h] BYREF
  __int64 v37; // [rsp+88h] [rbp-40h]
  PVOID Object; // [rsp+E8h] [rbp+20h] BYREF

  v5 = 0;
  if ( !a1 )
  {
    return (unsigned __int32)-1073741811;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    if ( a3 != 8 )
    {
      return (unsigned __int32)-1073741811;
    }
    return (unsigned int)xxxUserNotifyConsoleApplication(a2);
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5424);
    v21 = -1073741637;
    if ( a3 != 24 )
    {
      return (unsigned int)-1073741811;
    }
    return v21;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( a3 == 24 )
    {
      xxxSetConsoleCaretInfo((struct _CONSOLE_CARET_INFO *)a2);
      return v5;
    }
    return (unsigned __int32)-1073741811;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( a3 == 16 )
    {
      v34 = ValidateHwnd((__int64)*a2);
      if ( v34 )
      {
        *(_DWORD *)(*(_QWORD *)(v34 + 16) + 892LL) = a2[1].ProcessID;
        return v5;
      }
    }
    return (unsigned __int32)-1073741811;
  }
  v10 = v9 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      return (unsigned __int32)-1073741821;
    }
    if ( a3 == 16 )
    {
      v22 = ValidateHwnd((__int64)*a2);
      v23 = v22;
      if ( !v22 )
      {
        return v5;
      }
      v24 = v22 + 40;
      v25 = *(_QWORD *)(v22 + 40);
      if ( (*(_BYTE *)(v25 + 18) & 4) != 0 || *(char *)(v25 + 19) < 0 || *(int *)(v25 + 200) < 8 )
      {
        return v5;
      }
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v25);
      v27 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v27 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v23 + 16) + 432LL) != v27 )
      {
        return (unsigned __int32)-1073741790;
      }
      v36 = 0LL;
      v37 = 0LL;
      ThreadLock(v23, (__int64)&v36);
      v30 = *(char **)v24;
      v31 = (__int64 *)(v23 + 24);
      if ( (*(_DWORD *)(*(_QWORD *)v24 + 232LL) & 0x10) != 0 )
      {
        v32 = (_DWORD *)(*((_QWORD *)v30 + 37) + *(_QWORD *)(*v31 + 136));
      }
      else
      {
        v32 = DesktopAlloc(*v31, *((_DWORD *)v30 + 50), 0LL);
        if ( !v32 )
        {
          v5 = -1073741801;
LABEL_41:
          ThreadUnlock1(v30, v28, v29);
          return v5;
        }
        if ( *(_QWORD *)(*(_QWORD *)v24 + 296LL) )
        {
          CurrentProcess = PsGetCurrentProcess(v30, v28);
          v33 = *(char **)v24;
          LODWORD(Object) = *(_DWORD *)(*(_QWORD *)v24 + 200LL);
          memmove(v32, *((const void **)v33 + 37), (int)Object);
          if ( (*(_DWORD *)(CurrentProcess + 1124) & 0x40000008) == 0 )
          {
            xxxClientFreeWindowClassExtraBytes(v23, *(_QWORD *)(*(_QWORD *)v24 + 296LL));
          }
        }
        v30 = (char *)v32 - *(_QWORD *)(*v31 + 136);
        *(_QWORD *)(*(_QWORD *)v24 + 296LL) = v30;
      }
      if ( v32 )
      {
        *v32 = a2[1].ProcessID;
        v32[1] = a2[1].Flags;
      }
      *(_DWORD *)(*(_QWORD *)v24 + 232LL) |= 0x10u;
      goto LABEL_41;
    }
    return (unsigned __int32)-1073741811;
  }
  if ( a3 != 16 )
  {
    return (unsigned __int32)-1073741811;
  }
  v11 = (void *)*a2;
  Object = 0LL;
  v5 = ObReferenceObjectByHandle(v11, 0x200u, (POBJECT_TYPE)PsProcessType, 1, &Object, 0LL);
  v15 = Object;
  if ( (v5 & 0x80000000) == 0 )
  {
    v16 = *(_DWORD *)SGDGetUserSessionState(v13, v12, v14);
    if ( (unsigned int)PsGetProcessSessionId((__int64)v15) == v16 )
    {
      ProcessWin32Process = PsGetProcessWin32Process((__int64)v15);
      v18 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v18 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
      }
      if ( v18 )
      {
        v19 = *(_DWORD *)(v18 + 12) | 0x4080000;
        if ( !a2[1].ProcessID )
        {
          v19 = *(_DWORD *)(v18 + 12) & 0xFBF7FFFF;
        }
        *(_DWORD *)(v18 + 12) = v19;
      }
      else
      {
        v5 = -1073741816;
      }
    }
    else
    {
      v5 = -1073741811;
    }
    ObfDereferenceObject(v15);
  }
  return v5;
}
