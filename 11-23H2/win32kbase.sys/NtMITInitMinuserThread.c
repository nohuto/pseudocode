/*
 * XREFs of NtMITInitMinuserThread
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     ProtectHandle
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITInitMinuserThread(HANDLE Handle)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  char v9; // al
  __int64 *v10; // rdi
  struct tagTHREADINFO *v11; // rdi
  int v12; // edx
  int v13; // r14d
  int v14; // edx
  PVOID Object; // [rsp+68h] [rbp+10h] BYREF

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v2;
  v6 = 0;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      v4 = -*(_QWORD *)CurrentProcessWin32Process;
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 12) & 0x8000) != 0 )
        {
          v4 = (__int64)gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0
            || (v9 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
          {
            v9 = 0;
          }
          if ( v9 )
          {
            while ( 1 )
            {
              v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v10[2] = 0LL;
              if ( !*(_DWORD *)(*v10 + 8) )
              {
                LODWORD(Object) = 0x20000;
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v10);
            }
          }
        }
      }
    }
  }
  v11 = gptiCurrent;
  if ( (*((_DWORD *)gptiCurrent + 320) & 0x1000000) != 0 )
  {
    v6 = 1;
  }
  else
  {
    Object = 0LL;
    v13 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    if ( v13 >= 0 )
    {
      v13 = ProtectHandle(Handle, v12, (_OBJECT_TYPE *)ExEventObjectType, 1);
      if ( v13 < 0 )
      {
        ObfDereferenceObject(Object);
      }
      else
      {
        if ( *((_QWORD *)v11 + 93) )
        {
          ProtectHandle(*((void **)v11 + 92), v14, (_OBJECT_TYPE *)ExEventObjectType, 0);
          ObCloseHandle(*((HANDLE *)v11 + 92), 1);
          ObfDereferenceObject(*((PVOID *)v11 + 93));
        }
        *((_QWORD *)v11 + 92) = Handle;
        *((_QWORD *)v11 + 93) = Object;
        *((_DWORD *)v11 + 124) |= 0xC0u;
        *((_DWORD *)v11 + 320) |= 0x1000000u;
      }
    }
    LOBYTE(v6) = v13 >= 0;
  }
  UserSessionSwitchLeaveCrit(v4);
  return v6;
}
