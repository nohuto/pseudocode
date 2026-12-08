/*
 * XREFs of xxxHelpLoop
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?IsHelpParent@@YAHPEAUtagWND@@@Z
 *     ?xxxWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetParent
 *     GetContextHelpId
 *     GetWindowBorders
 *     PtInRect
 *     SetOrClrWF
 *     xxxCapture
 *     xxxDispatchMessage
 *     xxxInternalEnumWindow
 *     xxxInternalGetMessage
 *     xxxRedrawTitle
 *     xxxReleaseCapture
 *     xxxSendHelpMessage
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 *     xxxWindowEvent
 */

void __fastcall xxxHelpLoop(ShellWindowManagement *hWnd)
{
  int WindowBorders; // eax
  _DWORD *v3; // r8
  LONG v4; // ecx
  int v5; // edx
  LONG v6; // ecx
  int v7; // edx
  struct tagCURSOR *v8; // rcx
  HWND v9; // rax
  ShellWindowManagement *v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  ShellWindowManagement *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 Parent; // rsi
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  RECT rc; // [rsp+38h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-39h]
  __int128 v27; // [rsp+50h] [rbp-31h] BYREF
  __int128 v28; // [rsp+60h] [rbp-21h]
  POINT pt[2]; // [rsp+70h] [rbp-11h]
  __int128 v30; // [rsp+80h] [rbp-1h] BYREF
  __int64 v31; // [rsp+90h] [rbp+Fh]
  __int128 v32; // [rsp+98h] [rbp+17h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+27h]
  __int128 v34; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v35; // [rsp+C0h] [rbp+3Fh]

  v27 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  v28 = 0LL;
  *(_OWORD *)&pt[0].x = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  xxxWindowEvent(0xCu, hWnd, 0, 0, 0);
  zzzSetCursor(*(struct tagCURSOR **)(gasyscur[0] + 6632LL));
  xxxCapture(gptiCurrent, (__int64 *)hWnd, 4LL);
  WindowBorders = GetWindowBorders(*(_DWORD *)(*((_QWORD *)hWnd + 5) + 28LL), *(_DWORD *)(*((_QWORD *)hWnd + 5) + 24LL));
  v3 = (_DWORD *)*((_QWORD *)hWnd + 5);
  v4 = v3[24] - WindowBorders;
  rc.left = WindowBorders + v3[22];
  v5 = v3[23];
  rc.right = v4;
  v6 = v3[25] - WindowBorders;
  rc.top = WindowBorders + v5;
  rc.bottom = v6;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(ShellWindowManagement **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) != hWnd )
      {
        goto LABEL_33;
      }
      if ( (unsigned int)xxxInternalGetMessage(&v27, 0LL, 0, 0, 2, 0) )
      {
        break;
      }
      xxxWaitMessageEx(0x3CFFu, 0LL, 0LL);
    }
    if ( DWORD2(v27) == 161 )
    {
      goto LABEL_33;
    }
    if ( DWORD2(v27) == 513 )
    {
      if ( !PtInRect(&rc, *(POINT *)&pt[0].y) )
      {
        goto LABEL_33;
      }
      v9 = xxxWindowHitTest(hWnd, *(struct tagPOINT *)&pt[0].y, 0LL, 0);
      v10 = (ShellWindowManagement *)ValidateHwnd((__int64)v9);
      ThreadLock((__int64)v10, (__int64)&v32);
      if ( (unsigned int)IsHelpParent(v10) )
      {
        v31 = *(_QWORD *)&pt[0].y;
        v30 = (unsigned __int64)v10;
        xxxInternalEnumWindow(v10, (__int64 (__fastcall *)(__int64, __int64))EnumPwndDlgChildProc, (__int64)&v30, 1);
        v10 = (ShellWindowManagement *)*((_QWORD *)&v30 + 1);
      }
      v14 = 0LL;
      if ( v10 != hWnd )
      {
        v14 = v10;
      }
      if ( !v14 && (!*(_DWORD *)(*((_QWORD *)hWnd + 5) + 280LL) || (v14 = hWnd) == 0LL) )
      {
        ThreadUnlock1(v12, v11, v13);
        goto LABEL_33;
      }
      v35 = 0LL;
      v26 = 0LL;
      v34 = 0LL;
      rc = 0LL;
      ThreadLockAlways((__int64)v14, (__int64)&rc);
      zzzSetCursor((struct tagCURSOR *)gasyscur[1]);
      xxxReleaseCapture();
      xxxRedrawTitle((HWND)hWnd, 0x1000u);
      SetOrClrWF(0, hWnd, 0x580u, 1);
      xxxInternalGetMessage(&v27, 0LL, 0, 0, 1, 1);
      xxxWindowEvent(0x800Au, hWnd, -2, 4, 0);
      xxxWindowEvent(0xDu, hWnd, 0, 0, 0);
      if ( (*(_BYTE *)(*((_QWORD *)v14 + 5) + 31LL) & 8) != 0 )
      {
        Parent = GetParent(v14);
        if ( !Parent )
        {
LABEL_29:
          ThreadUnlock1(v16, v15, v18);
          ThreadUnlock1(v20, v19, v21);
          return;
        }
      }
      else
      {
        Parent = (__int64)v14;
      }
      ThreadLockAlways(Parent, (__int64)&v34);
      GetContextHelpId(v14);
      xxxSendHelpMessage(Parent);
      ThreadUnlock1(v23, v22, v24);
      goto LABEL_29;
    }
    if ( (unsigned int)(DWORD2(v27) - 516) <= 7 )
    {
      v7 = 137;
      if ( _bittest(&v7, DWORD2(v27) - 516) )
      {
        goto LABEL_33;
      }
    }
    if ( DWORD2(v27) != 512 )
    {
      break;
    }
    if ( PtInRect(&rc, *(POINT *)&pt[0].y) )
    {
      v8 = *(struct tagCURSOR **)(gasyscur[0] + 6632LL);
    }
    else
    {
      v8 = (struct tagCURSOR *)gasyscur[1];
    }
    zzzSetCursor(v8);
LABEL_15:
    xxxInternalGetMessage(&v27, 0LL, 0, 0, 1, 1);
    xxxTranslateMessage((__int64)&v27, 0);
    xxxDispatchMessage((__int64)&v27);
  }
  if ( DWORD2(v27) != 256 || (_QWORD)v28 != 27LL )
  {
    goto LABEL_15;
  }
  xxxInternalGetMessage(&v27, 0LL, 0, 0, 1, 1);
LABEL_33:
  xxxReleaseCapture();
  zzzSetCursor((struct tagCURSOR *)gasyscur[1]);
  xxxRedrawTitle((HWND)hWnd, 0x1000u);
  SetOrClrWF(0, hWnd, 0x580u, 1);
  xxxWindowEvent(0x800Au, hWnd, -2, 4, 0);
  xxxWindowEvent(0xDu, hWnd, 0, 0, 0);
}
