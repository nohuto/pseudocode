/*
 * XREFs of ?xxxSetConsoleCaretInfo@@YAHPEAU_CONSOLE_CARET_INFO@@@Z
 * Callers:
 *     xxxConsoleControl
 * Callees:
 *     UserSetLastError
 *     xxxWindowEvent
 */

__int64 __fastcall xxxSetConsoleCaretInfo(struct _CONSOLE_CARET_INFO *a1)
{
  HWND WindowHandle; // rcx
  __int64 v3; // rax
  struct tagWND *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+40h] [rbp-18h]

  WindowHandle = a1->WindowHandle;
  v10 = 0LL;
  v11 = 0LL;
  v3 = ValidateHwnd((__int64)WindowHandle);
  v4 = (struct tagWND *)v3;
  if ( v3 && (v5 = *(_QWORD *)(v3 + 24)) != 0 )
  {
    *(_OWORD *)(v5 + 152) = *(_OWORD *)&a1->WindowHandle;
    *(_QWORD *)(v5 + 168) = *(_QWORD *)&a1->Rect.right;
    ThreadLock((__int64)v4, (__int64)&v10);
    xxxWindowEvent(0x800Bu, v4, -8, 0, 4);
    ThreadUnlock1(v7, v6, v8);
    return 1LL;
  }
  else
  {
    UserSetLastError(87);
    return 0LL;
  }
}
