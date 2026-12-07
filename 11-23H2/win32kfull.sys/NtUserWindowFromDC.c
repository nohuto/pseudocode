/*
 * XREFs of NtUserWindowFromDC
 * Callers:
 *     <none>
 * Callees:
 *     ?PwndFromHDC@@YAPEBUtagWND@@QEAUHDC__@@@Z
 */

HWND NtUserWindowFromDC(HDC Hdc)
{
  __int64 v1; // rdx
  const struct tagWND *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  HWND v8; // rbx

  EnterSharedCrit(Hdc, v1);
  GreLockVisRgnShared(*(_QWORD *)(gpDispInfo + 40LL));
  v3 = PwndFromHDC((__int64 *)Hdc);
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  v8 = 0LL;
  if ( v3 )
  {
    v8 = *(HWND *)v3;
  }
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v8;
}
