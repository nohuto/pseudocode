/*
 * XREFs of NtUserFrostCrashedWindow
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxFrostCrashedWindow@@YAPEAUHWND__@@PEAUtagWND@@PEAU1@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserFrostCrashedWindow(__int64 a1, HWND a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  struct tagWND *v10; // rsi

  EnterSharedCrit(a1, a2);
  v4 = ValidateHwnd(a1);
  v9 = 0LL;
  v10 = (struct tagWND *)v4;
  if ( v4 )
  {
    if ( !a2 || ValidateHwnd((__int64)a2) )
    {
      v9 = xxxFrostCrashedWindow(v10, a2);
    }
    else
    {
      UserSetLastError(1400);
    }
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v9;
}
