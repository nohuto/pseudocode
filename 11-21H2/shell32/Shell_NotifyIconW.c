/*
 * XREFs of Shell_NotifyIconW @ 0x180077290
 * Callers:
 *     Shell_NotifyIconA @ 0x180167230 (Shell_NotifyIconA.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x180406314 (--1CUserNotification@@AEAA@XZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18040670C (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180406844 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x180406918 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x180406A44 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1804D2B54 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x1804D2C78 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1804D2E20 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x1800777CC (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  _BOOL8 v4; // rdi
  HWND WindowW; // r13
  DWORD cbSize; // esi
  int v7; // r14d
  GUID guidItem; // xmm0
  size_t v9; // r8
  unsigned __int64 v10; // r8
  WCHAR *szInfo; // rax
  char *v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  int v23; // ecx
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  HWND v30; // r8
  HWND hWnd; // rcx
  DWORD v33; // r8d
  HWND v34; // rcx
  int SystemMetrics; // r14d
  int v36; // eax
  HICON v37; // rcx
  int v38; // r12d
  HICON v39; // rcx
  int v40; // edi
  int v41; // eax
  DWORD v42; // ecx
  ICONINFO lParam; // [rsp+40h] [rbp-C0h] BYREF
  DWORD dwProcessId; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR dwResult; // [rsp+68h] [rbp-98h] BYREF
  _BYTE pv[4]; // [rsp+70h] [rbp-90h] BYREF
  int v47; // [rsp+74h] [rbp-8Ch]
  int v48; // [rsp+78h] [rbp-88h]
  _DWORD v49[5]; // [rsp+90h] [rbp-70h] BYREF
  UINT uFlags; // [rsp+A4h] [rbp-5Ch]
  UINT message; // [rsp+A8h] [rbp-58h]
  int hIcon; // [rsp+ACh] [rbp-54h]
  _BYTE v53[254]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v54; // [rsp+1AEh] [rbp+AEh]
  DWORD dwState; // [rsp+1B0h] [rbp+B0h]
  DWORD dwStateMask; // [rsp+1B4h] [rbp+B4h]
  char v57; // [rsp+1B8h] [rbp+B8h] BYREF
  __int16 v58; // [rsp+3B6h] [rbp+2B6h]
  UINT uTimeout; // [rsp+3B8h] [rbp+2B8h]
  __int128 v60; // [rsp+3BCh] [rbp+2BCh]
  __int128 v61; // [rsp+3CCh] [rbp+2CCh]
  __int128 v62; // [rsp+3DCh] [rbp+2DCh]
  __int128 v63; // [rsp+3ECh] [rbp+2ECh]
  __int128 v64; // [rsp+3FCh] [rbp+2FCh]
  __int128 v65; // [rsp+40Ch] [rbp+30Ch]
  __int128 v66; // [rsp+41Ch] [rbp+31Ch]
  __int128 v67; // [rsp+42Ch] [rbp+32Ch]
  DWORD dwInfoFlags; // [rsp+43Ch] [rbp+33Ch]
  GUID v69; // [rsp+440h] [rbp+340h]
  int hBalloonIcon; // [rsp+450h] [rbp+350h]
  unsigned __int16 v71[262]; // [rsp+454h] [rbp+354h] BYREF

  if ( lpData )
  {
    SetLastError(0);
    LODWORD(v4) = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( !WindowW )
      goto LABEL_34;
    cbSize = lpData->cbSize;
    LODWORD(v4) = 1;
    if ( lpData->cbSize != 976 )
    {
      if ( cbSize == 968 )
      {
        v7 = 63;
      }
      else if ( cbSize == 952 )
      {
        v7 = 31;
      }
      else
      {
        cbSize = 168;
        v7 = 7;
      }
      goto LABEL_7;
    }
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
    {
LABEL_6:
      v7 = 511;
      if ( !v4 )
        goto LABEL_34;
LABEL_7:
      memset_0(v49, 0, 0x5CCuLL);
      guidItem = lpData->guidItem;
      v49[3] = lpData->hWnd;
      v49[4] = lpData->uID;
      v9 = 128LL;
      uFlags = lpData->uFlags;
      message = lpData->uCallbackMessage;
      hIcon = (int)lpData->hIcon;
      dwState = lpData->dwState;
      dwStateMask = lpData->dwStateMask;
      uTimeout = lpData->uTimeout;
      dwInfoFlags = lpData->dwInfoFlags;
      hBalloonIcon = (int)lpData->hBalloonIcon;
      if ( v7 != 7 )
        v9 = 256LL;
      v69 = guidItem;
      memcpy_0(v53, lpData->szTip, v9);
      szInfo = lpData->szInfo;
      v12 = &v57;
      v13 = 4LL;
      do
      {
        v14 = *((_OWORD *)szInfo + 1);
        *(_OWORD *)v12 = *(_OWORD *)szInfo;
        v15 = *((_OWORD *)szInfo + 2);
        *((_OWORD *)v12 + 1) = v14;
        v16 = *((_OWORD *)szInfo + 3);
        *((_OWORD *)v12 + 2) = v15;
        v17 = *((_OWORD *)szInfo + 4);
        *((_OWORD *)v12 + 3) = v16;
        v18 = *((_OWORD *)szInfo + 5);
        *((_OWORD *)v12 + 4) = v17;
        v19 = *((_OWORD *)szInfo + 6);
        *((_OWORD *)v12 + 5) = v18;
        v20 = *((_OWORD *)szInfo + 7);
        szInfo += 64;
        *((_OWORD *)v12 + 6) = v19;
        v12 += 128;
        *((_OWORD *)v12 - 1) = v20;
        --v13;
      }
      while ( v13 );
      v21 = *(_OWORD *)lpData->szInfoTitle;
      v22 = *(_OWORD *)&lpData->szInfoTitle[8];
      v23 = v7 & uFlags;
      v49[2] = 956;
      uFlags = v23;
      v60 = v21;
      v24 = *(_OWORD *)&lpData->szInfoTitle[16];
      v61 = v22;
      v25 = *(_OWORD *)&lpData->szInfoTitle[24];
      v62 = v24;
      v26 = *(_OWORD *)&lpData->szInfoTitle[32];
      v63 = v25;
      v27 = *(_OWORD *)&lpData->szInfoTitle[40];
      v64 = v26;
      v28 = *(_OWORD *)&lpData->szInfoTitle[48];
      v65 = v27;
      v29 = *(_OWORD *)&lpData->szInfoTitle[56];
      v66 = v28;
      v67 = v29;
      if ( (v23 & 4) != 0 )
        v54 = 0;
      if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v23 & 0x10) != 0 )
      {
        v58 = 0;
        HIWORD(v67) = 0;
      }
      if ( dwMessage == 3 )
      {
        GetWindowThreadProcessId(WindowW, &dwProcessId);
        AllowSetForegroundWindow(dwProcessId);
      }
      if ( ::message == -1 )
        ::message = RegisterWindowMessageW(L"TaskbarCreated");
      if ( dwMessage )
      {
        if ( dwMessage != 1 )
          goto LABEL_23;
      }
      else
      {
        SetFullExePath(lpData->hWnd, v71, v10);
      }
      if ( (uFlags & 1) != 0 )
      {
        hWnd = lpData->hWnd;
        if ( hWnd )
        {
          ChangeWindowMessageFilterEx(hWnd, message, 1u, 0LL);
          v33 = 1;
          goto LABEL_29;
        }
      }
LABEL_23:
      if ( dwMessage != 2 || (uFlags & 1) == 0 || (v34 = lpData->hWnd) == 0LL )
      {
LABEL_24:
        v30 = lpData->hWnd;
        lParam.hbmMask = (HBITMAP)v49;
        v49[0] = 880096291;
        v49[1] = dwMessage;
        dwResult = 0LL;
        *(_QWORD *)&lParam.yHotspot = 1484LL;
        *(_QWORD *)&lParam.fIcon = 1LL;
        if ( SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v30, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult) )
        {
          v4 = dwResult == 1;
          SetLastError(dwResult != 1 ? 0x80004005 : 0);
          if ( v4 )
            return v4;
        }
        else
        {
          if ( !GetLastError() )
            SetLastError(0x5B4u);
          LODWORD(v4) = 0;
        }
LABEL_34:
        if ( !GetLastError() )
          SetLastError(0x80004005);
        return v4;
      }
      ChangeWindowMessageFilterEx(v34, message, 2u, 0LL);
      v33 = 2;
LABEL_29:
      ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v33, 0LL);
      goto LABEL_24;
    }
    SystemMetrics = GetSystemMetrics(11);
    v36 = GetSystemMetrics(11);
    v37 = lpData->hBalloonIcon;
    v38 = v36;
    lParam.fIcon = 1;
    memset(&lParam.xHotspot, 0, 28);
    if ( !v37 )
    {
      v39 = lpData->hIcon;
      if ( !v39 )
        goto LABEL_6;
      if ( !GetIconInfo(v39, &lParam) )
      {
        v42 = 0;
LABEL_64:
        SetLastError(v42);
        goto LABEL_6;
      }
      if ( GetObjectW(lParam.hbmColor, 32, pv) && (lpData->dwInfoFlags & 0x20) != 0 && (v47 < 32 || v48 < 32) )
        LODWORD(v4) = 0;
      goto LABEL_42;
    }
    if ( !GetIconInfo(v37, &lParam) )
    {
      SetLastError(0);
      goto LABEL_43;
    }
    if ( GetObjectW(lParam.hbmColor, 32, pv) )
    {
      v40 = GetSystemMetrics(49);
      v41 = GetSystemMetrics(50);
      if ( (lpData->dwInfoFlags & 0x20) != 0 )
      {
        if ( v47 < SystemMetrics || v48 < v38 )
        {
LABEL_55:
          LODWORD(v4) = 0;
          goto LABEL_42;
        }
      }
      else if ( v47 != v40 || v48 != v41 )
      {
        goto LABEL_55;
      }
      LODWORD(v4) = 1;
    }
LABEL_42:
    DeleteObject(lParam.hbmColor);
    DeleteObject(lParam.hbmMask);
LABEL_43:
    if ( v4 )
      goto LABEL_6;
    v42 = 1462;
    goto LABEL_64;
  }
  SetLastError(0x57u);
  return 0;
}
