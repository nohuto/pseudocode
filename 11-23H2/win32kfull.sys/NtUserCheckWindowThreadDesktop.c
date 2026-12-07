/*
 * XREFs of NtUserCheckWindowThreadDesktop
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleDesktop
 *     UserSetLastError
 */

__int64 __fastcall NtUserCheckWindowThreadDesktop(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  EnterSharedCrit(a1, a2);
  v4 = ValidateHwnd(a1);
  v9 = 0;
  v10 = v4;
  if ( v4 )
  {
    v11 = PtiFromThreadId(v2);
    if ( v11 )
    {
      v9 = ValidatePwndDesktop(v10, v11);
    }
    else
    {
      v15 = 0LL;
      v14 = 0LL;
      if ( (int)GetConsoleDesktop(v2, v13, &v14, &v15) < 0 )
      {
        UserSetLastError(87);
      }
      else
      {
        LOBYTE(v9) = *(_QWORD *)(v10 + 24) == v14;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
