/*
 * XREFs of NtUserSetFocus
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 */

HWND NtUserSetFocus(HWND WindowHandle)
{
  HWND v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagWND *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r9
  WPP_TRACE_CONTROL_BLOCK *v8; // rdx
  __int64 v9; // r8
  struct tagWND *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  v16 = 0LL;
  v15 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = 0LL;
  if ( WindowHandle )
  {
    v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v5 )
    {
      goto LABEL_6;
    }
  }
  else
  {
    v5 = 0LL;
  }
  ThreadLock((__int64)v5, (__int64)&v15);
  v10 = xxxSetFocus(v5, v8, v9);
  if ( v10 )
  {
    v2 = *(HWND *)v10;
  }
  ThreadUnlock1(v12, v11, v13);
LABEL_6:
  UserSessionSwitchLeaveCrit(v4, v3, v6, v7);
  return v2;
}
