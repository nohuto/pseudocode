/*
 * XREFs of NtUserGetMenuBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     UserSetLastError
 *     xxxGetMenuBarInfo
 */

BOOL NtUserGetMenuBarInfo(HWND WindowHandle, LONG idObject, LONG idItem, PMENUBARINFO pmbi)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct tagWND *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  int MenuBarInfo; // ebx
  _BYTE *v14; // rdx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int128 v20; // [rsp+38h] [rbp-90h] BYREF
  __int64 v21; // [rsp+48h] [rbp-80h]
  __int128 v22; // [rsp+60h] [rbp-68h] BYREF
  __int128 v23; // [rsp+70h] [rbp-58h]
  __int128 v24; // [rsp+80h] [rbp-48h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  EnterCrit(0LL, 0LL);
  v10 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
  if ( v10 )
  {
    *(_QWORD *)&v20 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v20;
    *((_QWORD *)&v20 + 1) = v10;
    HMLockObject((__int64)v10);
    if ( ((unsigned __int8)pmbi & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v14 = pmbi;
    if ( (unsigned __int64)pmbi >= MmUserProbeAddress )
    {
      v14 = (_BYTE *)MmUserProbeAddress;
    }
    *v14 = *v14;
    v14[47] = v14[47];
    LODWORD(v22) = pmbi->cbSize;
    MenuBarInfo = xxxGetMenuBarInfo(v10, idObject, idItem, (__int64)&v22);
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
    if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v10, CurrentThreadDpiAwarenessContext) )
    {
      TransformRectBetweenCoordinateSpaces((__int64)&v22 + 4, (__int64)&v22 + 4, 0LL, (__int64)v10);
    }
    if ( MenuBarInfo )
    {
      DWORD1(v23) = 0;
      *((_QWORD *)&v24 + 1) = BYTE8(v24) & 3;
      *(_OWORD *)&pmbi->cbSize = v22;
      *(_OWORD *)&pmbi->rcBar.bottom = v23;
      *(_OWORD *)&pmbi->hwndMenu = v24;
    }
    ThreadUnlock1(v17, v16, v18);
  }
  else
  {
    MenuBarInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v9, v8, v11, v12);
  return MenuBarInfo;
}
