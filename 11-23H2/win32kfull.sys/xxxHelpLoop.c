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
  __int64 v9; // rdx
  HWND v10; // rax
  ShellWindowManagement *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  HWND v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 Parent; // rsi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  RECT rc; // [rsp+38h] [rbp-49h] BYREF
  __int64 v27; // [rsp+48h] [rbp-39h]
  __int128 v28; // [rsp+50h] [rbp-31h] BYREF
  __int128 v29; // [rsp+60h] [rbp-21h]
  POINT pt[2]; // [rsp+70h] [rbp-11h]
  __int128 v31; // [rsp+80h] [rbp-1h] BYREF
  __int64 v32; // [rsp+90h] [rbp+Fh]
  __int128 v33; // [rsp+98h] [rbp+17h] BYREF
  __int64 v34; // [rsp+A8h] [rbp+27h]
  __int128 v35; // [rsp+B0h] [rbp+2Fh] BYREF
  __int64 v36; // [rsp+C0h] [rbp+3Fh]

  v28 = 0LL;
  v32 = 0LL;
  v34 = 0LL;
  v29 = 0LL;
  *(_OWORD *)&pt[0].x = 0LL;
  v31 = 0LL;
  v33 = 0LL;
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
      if ( (unsigned int)xxxInternalGetMessage(&v28, 0LL, 0, 0, 2, 0) )
      {
        break;
      }
      xxxWaitMessageEx(0x3CFFu, 0LL, 0LL);
    }
    if ( DWORD2(v28) == 161 )
    {
      goto LABEL_33;
    }
    if ( DWORD2(v28) == 513 )
    {
      if ( !PtInRect(&rc, *(POINT *)&pt[0].y) )
      {
        goto LABEL_33;
      }
      v10 = xxxWindowHitTest(hWnd, *(struct tagPOINT *)&pt[0].y, 0LL, 0);
      v11 = (ShellWindowManagement *)ValidateHwnd((__int64)v10);
      ThreadLock((__int64)v11, (__int64)&v33);
      if ( (unsigned int)IsHelpParent(v11) )
      {
        v32 = *(_QWORD *)&pt[0].y;
        v31 = (unsigned __int64)v11;
        xxxInternalEnumWindow(v11, (__int64 (__fastcall *)(__int64, __int64))EnumPwndDlgChildProc, (__int64)&v31, 1u);
        v11 = (ShellWindowManagement *)*((_QWORD *)&v31 + 1);
      }
      v15 = 0LL;
      if ( v11 != hWnd )
      {
        v15 = (HWND)v11;
      }
      if ( !v15 && (!*(_DWORD *)(*((_QWORD *)hWnd + 5) + 280LL) || (v15 = (HWND)hWnd) == 0LL) )
      {
        ThreadUnlock1(v13, v12, v14);
        goto LABEL_33;
      }
      v36 = 0LL;
      v27 = 0LL;
      v35 = 0LL;
      rc = 0LL;
      ThreadLockAlways((__int64)v15, (__int64)&rc);
      zzzSetCursor((struct tagCURSOR *)gasyscur[1]);
      xxxReleaseCapture();
      xxxRedrawTitle((HWND)hWnd, 0x1000u);
      SetOrClrWF(0, hWnd, 0x580u, 1);
      xxxInternalGetMessage(&v28, 0LL, 0, 0, 1, 1);
      xxxWindowEvent(0x800Au, hWnd, -2, 4, 0);
      xxxWindowEvent(0xDu, hWnd, 0, 0, 0);
      if ( (*(_BYTE *)(*((_QWORD *)v15 + 5) + 31LL) & 8) != 0 )
      {
        Parent = GetParent(v15);
        if ( !Parent )
        {
LABEL_29:
          ThreadUnlock1(v17, v16, v19);
          ThreadUnlock1(v21, v20, v22);
          return;
        }
      }
      else
      {
        Parent = (__int64)v15;
      }
      ThreadLockAlways(Parent, (__int64)&v35);
      GetContextHelpId(v15);
      xxxSendHelpMessage(Parent);
      ThreadUnlock1(v24, v23, v25);
      goto LABEL_29;
    }
    if ( (unsigned int)(DWORD2(v28) - 516) <= 7 )
    {
      v7 = 137;
      if ( _bittest(&v7, DWORD2(v28) - 516) )
      {
        goto LABEL_33;
      }
    }
    if ( DWORD2(v28) != 512 )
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
    xxxInternalGetMessage(&v28, 0LL, 0, 0, 1, 1);
    xxxTranslateMessage((__int64)&v28, 0);
    xxxDispatchMessage((__int64)&v28, v9);
  }
  if ( DWORD2(v28) != 256 || (_QWORD)v29 != 27LL )
  {
    goto LABEL_15;
  }
  xxxInternalGetMessage(&v28, 0LL, 0, 0, 1, 1);
LABEL_33:
  xxxReleaseCapture();
  zzzSetCursor((struct tagCURSOR *)gasyscur[1]);
  xxxRedrawTitle((HWND)hWnd, 0x1000u);
  SetOrClrWF(0, hWnd, 0x580u, 1);
  xxxWindowEvent(0x800Au, hWnd, -2, 4, 0);
  xxxWindowEvent(0xDu, hWnd, 0, 0, 0);
}
