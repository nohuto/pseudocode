/*
 * XREFs of NtUserEnableTouchPad
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     CheckAccessEx
 *     EnablePTPDevices
 *     EtwTraceUIPISystemError
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserEnableTouchPad(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rcx
  int v12; // [rsp+38h] [rbp+10h] BYREF
  int v13; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+44h] [rbp+1Ch]

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v6 = 0;
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v9 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v8 = *v9;
          v9[2] = 0LL;
          if ( !*(_DWORD *)(v8 + 8) )
          {
            v12 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v9);
        }
      }
    }
  }
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v12);
  v14 = -1;
  v13 = 0x2000;
  if ( CheckAccessEx((int *)(*((_QWORD *)gptiCurrent + 54) + 896LL), &v13, 0) )
  {
    LOBYTE(v6) = a1 != 0;
    v6 = EnablePTPDevices(v6);
  }
  else
  {
    EtwTraceUIPISystemError(*((PEPROCESS **)gptiCurrent + 54), 0LL, 13);
    UserSetLastError(5);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v12);
  UserSessionSwitchLeaveCrit(v10);
  return (int)v6;
}
