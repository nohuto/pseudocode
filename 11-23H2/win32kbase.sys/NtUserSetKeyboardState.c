/*
 * XREFs of NtUserSetKeyboardState
 * Callers:
 *     <none>
 * Callees:
 *     _SetKeyboardState
 *     CheckAccessEx
 *     EtwTraceUIPIInputError
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetKeyboardState(char *a1)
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
  PETHREAD *v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rcx

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v2;
  v6 = 0;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      v8 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 12) & 0x8000) != 0 )
        {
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
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v10);
            }
          }
        }
      }
    }
  }
  v11 = (PETHREAD *)gptiCurrent;
  v12 = *((_QWORD *)gptiCurrent + 55);
  if ( CheckAccessEx((int *)(*((_QWORD *)gptiCurrent + 54) + 896LL), (int *)(v12 + 432), 0)
    || (*(_DWORD *)(v12 + 396) & 0x2000000) != 0 )
  {
    v6 = SetKeyboardState(a1);
  }
  else
  {
    EtwTraceUIPIInputError(v11, 0LL, v12, *(_QWORD *)(v12 + 432), 3);
  }
  UserSessionSwitchLeaveCrit(v13);
  return v6;
}
