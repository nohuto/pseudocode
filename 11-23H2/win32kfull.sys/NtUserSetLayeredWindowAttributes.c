/*
 * XREFs of NtUserSetLayeredWindowAttributes
 * Callers:
 *     <none>
 * Callees:
 *     _SetLayeredWindowAttributes
 *     UserSetLastError
 *     UserSetLastStatus
 *     WindowHasShadow
 *     zzzUpdateShadowAlpha
 */

BOOL NtUserSetLayeredWindowAttributes(HWND WindowHandle, COLORREF Key, BYTE Alpha, ULONG Flags)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  BOOL v13; // ebx
  struct tagWND *v14; // rsi
  NTSTATUS v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // edi
  __int128 v21; // [rsp+20h] [rbp-28h] BYREF
  __int64 v22; // [rsp+30h] [rbp-18h]

  v21 = 0LL;
  v22 = 0LL;
  EnterCrit(0LL, 0LL);
  v8 = ValidateHwnd((__int64)WindowHandle);
  v13 = 0;
  v14 = (struct tagWND *)v8;
  if ( v8 )
  {
    *(_QWORD *)&v21 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v21;
    *((_QWORD *)&v21 + 1) = v8;
    HMLockObject(v8);
    if ( (Flags & 0xFFFFFFFC) != 0
      || (unsigned int)IsWindowDesktopComposed((__int64)v14) && (*(_DWORD *)(*((_QWORD *)v14 + 5) + 232LL) & 2) != 0 )
    {
      UserSetLastError(87);
    }
    else
    {
      v15 = SetLayeredWindowAttributes(v14, Key, Alpha, Flags);
      if ( v15 >= 0 )
      {
        v19 = 1;
        if ( (Flags & 2) != 0 && (unsigned int)WindowHasShadow(v14) )
        {
          zzzUpdateShadowAlpha(v14);
        }
        goto LABEL_9;
      }
      UserSetLastStatus(v15, 1);
    }
    v19 = 0;
LABEL_9:
    ThreadUnlock1(v17, v16, v18);
    v13 = v19;
  }
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v13;
}
