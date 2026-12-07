/*
 * XREFs of NtUserDWP_GetEnabledPopupOffset
 * Callers:
 *     <none>
 * Callees:
 *     DWP_GetEnabledPopup
 */

ULONG_PTR NtUserDWP_GetEnabledPopupOffset(HWND hwnd)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  ULONG_PTR v7; // rbx
  const struct tagWND *v8; // rdi
  struct tagWND *EnabledPopup; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]

  v15 = 0LL;
  v14 = 0LL;
  EnterCrit(0LL, 0LL);
  v2 = ValidateHwnd((__int64)hwnd);
  v7 = 0LL;
  v8 = (const struct tagWND *)v2;
  if ( v2 )
  {
    *(_QWORD *)&v14 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v14;
    *((_QWORD *)&v14 + 1) = v2;
    HMLockObject(v2);
    EnabledPopup = DWP_GetEnabledPopup(v8);
    if ( EnabledPopup )
    {
      v7 = *((_QWORD *)EnabledPopup + 6);
    }
    ThreadUnlock1(v11, v10, v12);
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
