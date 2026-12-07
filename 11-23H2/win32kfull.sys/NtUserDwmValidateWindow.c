/*
 * XREFs of NtUserDwmValidateWindow
 * Callers:
 *     <none>
 * Callees:
 *     GetDesktopView
 *     LockProcessByClientId
 *     UserSetLastError
 */

__int64 __fastcall NtUserDwmValidateWindow(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v3; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 CurrentProcess; // rax
  _QWORD *ProcessWin32Process; // rax
  PVOID Object; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = (void *)(int)a2;
  Object = 0LL;
  EnterSharedCrit(a1, a2);
  v7 = ValidateHwnd(a1);
  if ( v7 )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    if ( (unsigned int)IsProcessDwm(CurrentProcess) && (int)LockProcessByClientId(v3, (PEPROCESS *)&Object) >= 0 )
    {
      ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process((__int64)Object);
      if ( ProcessWin32Process && *ProcessWin32Process )
      {
        LOBYTE(v2) = GetDesktopView((__int64)ProcessWin32Process, *(_QWORD *)(v7 + 24)) != 0LL;
      }
      else
      {
        UserSetLastError(5);
      }
      ObfDereferenceObject(Object);
    }
    else
    {
      UserSetLastError(5);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v8, v9);
  return v2;
}
