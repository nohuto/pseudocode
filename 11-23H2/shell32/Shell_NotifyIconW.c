/*
 * XREFs of Shell_NotifyIconW @ 0x18006F590
 * Callers:
 *     Shell_NotifyIconA @ 0x1801A9490 (Shell_NotifyIconA.c)
 *     ?_WndProc@CUserNotification@@AEAA_JI_K_J@Z @ 0x1801C7196 (-_WndProc@CUserNotification@@AEAA_JI_K_J@Z.c)
 *     ??1CUserNotification@@AEAA@XZ @ 0x18048A994 (--1CUserNotification@@AEAA@XZ.c)
 *     ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x18048AC30 (-_GetWindow@CUserNotification@@AEAAJXZ.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x18048AD68 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x18048AE3C (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18056A67C (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18056A7A0 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 *     ?_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18056A948 (-_UpdateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800EF5D8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800EF640 (_Init_thread_header.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     lstrlenW_0 @ 0x1800F2227 (lstrlenW_0.c)
 *     PathCommonPrefixW_0 @ 0x1800F23FD (PathCommonPrefixW_0.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     memcpy_0 @ 0x1801690B8 (memcpy_0.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x1802FA774 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 */

BOOL __stdcall Shell_NotifyIconW(DWORD dwMessage, PNOTIFYICONDATAW lpData)
{
  DWORD v4; // esi
  _BOOL8 v5; // rbx
  HWND v6; // r13
  DWORD cbSize; // r14d
  int v8; // r12d
  GUID guidItem; // xmm0
  size_t v10; // r8
  WCHAR *szInfo; // rax
  __int64 v12; // rdx
  _BYTE *v13; // rcx
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  int v24; // ecx
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  HWND v31; // r8
  HWND v33; // rcx
  DWORD v34; // r8d
  HWND v35; // rcx
  __int64 v36; // rbx
  HANDLE v37; // rax
  void *v38; // r14
  __int64 v39; // rdx
  signed int v40; // r12d
  WCHAR *p_pszPath; // rax
  WCHAR v42; // cx
  __int64 v43; // rcx
  DWORD v44; // r12d
  unsigned int v45; // r14d
  int v46; // eax
  __int64 v47; // r12
  __int64 v48; // rcx
  OLECHAR *v49; // rax
  OLECHAR *v50; // rdx
  __int64 v51; // r8
  char *v52; // r9
  OLECHAR v53; // ax
  HWND v54; // rcx
  OLECHAR *v55; // rcx
  OLECHAR v56; // ax
  int SystemMetrics; // r12d
  int v58; // eax
  HICON v59; // rcx
  int v60; // r13d
  int v61; // ebx
  int v62; // eax
  HICON v63; // rcx
  DWORD v64; // ecx
  signed int LastError; // eax
  DWORD CurrentProcessId; // eax
  unsigned int v67; // r8d
  HWND WindowW; // [rsp+40h] [rbp-C0h]
  ICONINFO lParam; // [rsp+48h] [rbp-B8h] BYREF
  DWORD dwProcessId; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwSize[2]; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR dwResult; // [rsp+78h] [rbp-88h] BYREF
  _BYTE pv[4]; // [rsp+80h] [rbp-80h] BYREF
  int v74; // [rsp+84h] [rbp-7Ch]
  int v75; // [rsp+88h] [rbp-78h]
  __int64 v76; // [rsp+A0h] [rbp-60h] BYREF
  int v77; // [rsp+A8h] [rbp-58h]
  int hWnd; // [rsp+ACh] [rbp-54h]
  UINT uID; // [rsp+B0h] [rbp-50h]
  UINT uFlags; // [rsp+B4h] [rbp-4Ch]
  UINT message; // [rsp+B8h] [rbp-48h]
  int hIcon; // [rsp+BCh] [rbp-44h]
  _BYTE v83[254]; // [rsp+C0h] [rbp-40h] BYREF
  __int16 v84; // [rsp+1BEh] [rbp+BEh]
  DWORD dwState; // [rsp+1C0h] [rbp+C0h]
  DWORD dwStateMask; // [rsp+1C4h] [rbp+C4h]
  _BYTE v87[510]; // [rsp+1C8h] [rbp+C8h] BYREF
  __int16 v88; // [rsp+3C6h] [rbp+2C6h]
  UINT uTimeout; // [rsp+3C8h] [rbp+2C8h]
  __int128 v90; // [rsp+3CCh] [rbp+2CCh]
  __int128 v91; // [rsp+3DCh] [rbp+2DCh]
  __int128 v92; // [rsp+3ECh] [rbp+2ECh]
  __int128 v93; // [rsp+3FCh] [rbp+2FCh]
  __int128 v94; // [rsp+40Ch] [rbp+30Ch]
  __int128 v95; // [rsp+41Ch] [rbp+31Ch]
  __int128 v96; // [rsp+42Ch] [rbp+32Ch]
  __int128 v97; // [rsp+43Ch] [rbp+33Ch]
  DWORD dwInfoFlags; // [rsp+44Ch] [rbp+34Ch]
  GUID v99; // [rsp+450h] [rbp+350h]
  int hBalloonIcon; // [rsp+460h] [rbp+360h]
  OLECHAR sz[262]; // [rsp+464h] [rbp+364h] BYREF
  WCHAR ExeName[264]; // [rsp+670h] [rbp+570h] BYREF
  WCHAR pszPath; // [rsp+880h] [rbp+780h] BYREF
  _BYTE v104[4174]; // [rsp+882h] [rbp+782h] BYREF

  if ( lpData )
  {
    SetLastError(0);
    v4 = 0;
    LODWORD(v5) = 0;
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    v6 = WindowW;
    if ( !WindowW )
      goto LABEL_33;
    cbSize = lpData->cbSize;
    LODWORD(v5) = 1;
    if ( lpData->cbSize != 976 )
    {
      if ( cbSize == 968 )
      {
        v8 = 63;
      }
      else if ( cbSize == 952 )
      {
        v8 = 31;
      }
      else
      {
        cbSize = 168;
        v8 = 7;
      }
      goto LABEL_7;
    }
    if ( dwMessage > 1 || (lpData->uFlags & 0x10) == 0 || (lpData->dwInfoFlags & 4) == 0 )
    {
LABEL_6:
      v8 = 511;
      if ( !v5 )
      {
LABEL_28:
        if ( v5 )
          return v5;
LABEL_33:
        if ( !GetLastError() )
          SetLastError(0x80004005);
        return v5;
      }
LABEL_7:
      v76 = 0LL;
      memset_0(v83, 0, 0x100uLL);
      memset_0(v87, 0, 0x200uLL);
      v90 = 0LL;
      v91 = 0LL;
      v92 = 0LL;
      v93 = 0LL;
      v94 = 0LL;
      v95 = 0LL;
      v96 = 0LL;
      v97 = 0LL;
      memset_0(sz, 0, 0x208uLL);
      guidItem = lpData->guidItem;
      hWnd = (int)lpData->hWnd;
      uID = lpData->uID;
      v10 = 128LL;
      if ( v8 != 7 )
        v10 = 256LL;
      uFlags = lpData->uFlags;
      message = lpData->uCallbackMessage;
      hIcon = (int)lpData->hIcon;
      dwState = lpData->dwState;
      dwStateMask = lpData->dwStateMask;
      uTimeout = lpData->uTimeout;
      dwInfoFlags = lpData->dwInfoFlags;
      hBalloonIcon = (int)lpData->hBalloonIcon;
      v99 = guidItem;
      memcpy_0(v83, lpData->szTip, v10);
      szInfo = lpData->szInfo;
      v12 = 4LL;
      v13 = v87;
      do
      {
        v13 += 128;
        v14 = *(_OWORD *)szInfo;
        v15 = *((_OWORD *)szInfo + 1);
        szInfo += 64;
        *((_OWORD *)v13 - 8) = v14;
        v16 = *((_OWORD *)szInfo - 6);
        *((_OWORD *)v13 - 7) = v15;
        v17 = *((_OWORD *)szInfo - 5);
        *((_OWORD *)v13 - 6) = v16;
        v18 = *((_OWORD *)szInfo - 4);
        *((_OWORD *)v13 - 5) = v17;
        v19 = *((_OWORD *)szInfo - 3);
        *((_OWORD *)v13 - 4) = v18;
        v20 = *((_OWORD *)szInfo - 2);
        *((_OWORD *)v13 - 3) = v19;
        v21 = *((_OWORD *)szInfo - 1);
        *((_OWORD *)v13 - 2) = v20;
        *((_OWORD *)v13 - 1) = v21;
        --v12;
      }
      while ( v12 );
      v22 = *(_OWORD *)lpData->szInfoTitle;
      v23 = *(_OWORD *)&lpData->szInfoTitle[8];
      v24 = v8 & uFlags;
      v77 = 956;
      uFlags = v24;
      v90 = v22;
      v25 = *(_OWORD *)&lpData->szInfoTitle[16];
      v91 = v23;
      v26 = *(_OWORD *)&lpData->szInfoTitle[24];
      v92 = v25;
      v27 = *(_OWORD *)&lpData->szInfoTitle[32];
      v93 = v26;
      v28 = *(_OWORD *)&lpData->szInfoTitle[40];
      v94 = v27;
      v29 = *(_OWORD *)&lpData->szInfoTitle[48];
      v95 = v28;
      v30 = *(_OWORD *)&lpData->szInfoTitle[56];
      v96 = v29;
      v97 = v30;
      if ( (v24 & 4) != 0 )
        v84 = 0;
      if ( ((cbSize - 952) & 0xFFFFFFE7) == 0 && (v24 & 0x10) != 0 )
      {
        v88 = 0;
        HIWORD(v97) = 0;
      }
      if ( dwMessage == 3 )
      {
        GetWindowThreadProcessId(v6, &dwProcessId);
        AllowSetForegroundWindow(dwProcessId);
      }
      if ( ::message == -1 )
        ::message = RegisterWindowMessageW(L"TaskbarCreated");
      if ( dwMessage )
      {
        if ( dwMessage != 1 )
          goto LABEL_23;
        goto LABEL_22;
      }
      memset_0(v104, 0, 0x1046uLL);
      v35 = lpData->hWnd;
      pszPath = 0;
      v36 = 260LL;
      if ( GetWindowThreadProcessId(v35, &dwProcessId) )
      {
        v37 = OpenProcess(0x1000u, 0, dwProcessId);
        v38 = v37;
        if ( v37 )
        {
          dwSize[0] = 260;
          if ( QueryFullProcessImageNameW(v37, 0, ExeName, dwSize) )
          {
            v39 = 2084LL;
            v40 = 0;
            p_pszPath = &pszPath;
            while ( v39 != -2147481562 )
            {
              v42 = *(p_pszPath - 264);
              if ( !v42 )
                break;
              *p_pszPath++ = v42;
              if ( !--v39 )
              {
                --p_pszPath;
                v40 = -2147024774;
                break;
              }
            }
            *p_pszPath = 0;
          }
          else
          {
            v40 = -2147467259;
          }
          CloseHandle(v38);
          goto LABEL_45;
        }
        LastError = GetLastError();
        v40 = LastError;
        if ( LastError > 0 )
          goto LABEL_114;
      }
      else
      {
        LastError = GetLastError();
        v40 = LastError;
        if ( LastError > 0 )
LABEL_114:
          v40 = (unsigned __int16)LastError | 0x80070000;
      }
LABEL_45:
      if ( v40 >= 0
        || (CurrentProcessId = GetCurrentProcessId(), (int)SHExePathFromPid(CurrentProcessId, &pszPath, v67) >= 0) )
      {
        if ( !PathIsNetworkPathW(&pszPath) && !GetLongPathNameW(&pszPath, &pszPath, 0x824u) )
          ResultFromKnownLastError(v43);
        if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                      + (unsigned int)tls_index)
                                                                    + 4LL) )
        {
          Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
          if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
          {
            `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
            xmmword_180826910 = (__int128)FOLDERID_ProgramFilesX64;
            xmmword_180826920 = (__int128)FOLDERID_SystemX86;
            xmmword_180826930 = (__int128)FOLDERID_System;
            xmmword_180826940 = (__int128)FOLDERID_Windows;
            Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
          }
        }
        v44 = 0;
        dwProcessId = 0;
        v45 = 0;
        while ( v45 < 5 )
        {
          *(_QWORD *)dwSize = 0LL;
          if ( SHGetKnownFolderPath(
                 &`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + v45,
                 0x5000u,
                 0LL,
                 (PWSTR *)dwSize) >= 0 )
          {
            v46 = PathCommonPrefixW_0(*(LPCWSTR *)dwSize, &pszPath, 0LL);
            v47 = v46;
            if ( v46 && v46 == lstrlenW_0(*(LPCWSTR *)dwSize) )
            {
              StringFromGUID2(&`EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode + v45, sz, 260);
              v48 = 260LL;
              v49 = sz;
              while ( *v49 )
              {
                ++v49;
                if ( !--v48 )
                  goto LABEL_69;
              }
              v50 = &sz[260 - v48];
              v51 = 2147483646LL;
              v52 = &v104[2 * v47 - (_QWORD)v50 - 2];
              while ( v51 )
              {
                v53 = *(_WORD *)&v52[(_QWORD)v50];
                if ( !v53 )
                  break;
                *v50 = v53;
                --v51;
                ++v50;
                if ( !--v48 )
                {
                  --v50;
                  break;
                }
              }
              *v50 = 0;
LABEL_69:
              v44 = 1;
              dwProcessId = 1;
            }
            else
            {
              v44 = dwProcessId;
            }
            CoTaskMemFree(*(LPVOID *)dwSize);
          }
          ++v45;
          if ( v44 )
          {
            v6 = WindowW;
            goto LABEL_22;
          }
        }
        v55 = sz;
        while ( v36 != -2147483386 )
        {
          v56 = v55[526];
          if ( !v56 )
            break;
          *v55++ = v56;
          if ( !--v36 )
          {
            --v55;
            break;
          }
        }
        v6 = WindowW;
        *v55 = 0;
      }
LABEL_22:
      if ( (uFlags & 1) != 0 )
      {
        v33 = lpData->hWnd;
        if ( v33 )
        {
          ChangeWindowMessageFilterEx(v33, message, 1u, 0LL);
          v34 = 1;
          goto LABEL_32;
        }
      }
LABEL_23:
      if ( dwMessage != 2 )
        goto LABEL_24;
      if ( (uFlags & 1) == 0 )
        goto LABEL_24;
      v54 = lpData->hWnd;
      if ( !v54 )
        goto LABEL_24;
      ChangeWindowMessageFilterEx(v54, message, 2u, 0LL);
      v34 = 2;
LABEL_32:
      ChangeWindowMessageFilterEx(lpData->hWnd, ::message, v34, 0LL);
LABEL_24:
      v31 = lpData->hWnd;
      lParam.hbmMask = (HBITMAP)&v76;
      LODWORD(v76) = 880096291;
      HIDWORD(v76) = dwMessage;
      dwResult = 0LL;
      *(_QWORD *)&lParam.yHotspot = 1484LL;
      *(_QWORD *)&lParam.fIcon = 1LL;
      if ( !SendMessageTimeoutW(v6, 0x4Au, (WPARAM)v31, (LPARAM)&lParam, 0xBu, 0x1B58u, &dwResult) )
      {
        if ( !GetLastError() )
          SetLastError(0x5B4u);
        LODWORD(v5) = 0;
        goto LABEL_33;
      }
      v5 = dwResult == 1;
      if ( dwResult != 1 )
        v4 = -2147467259;
      SetLastError(v4);
      goto LABEL_28;
    }
    SystemMetrics = GetSystemMetrics(11);
    v58 = GetSystemMetrics(11);
    v59 = lpData->hBalloonIcon;
    v60 = v58;
    lParam.fIcon = 1;
    memset(&lParam.xHotspot, 0, 28);
    if ( v59 )
    {
      if ( GetIconInfo(v59, &lParam) )
      {
        if ( !GetObjectW(lParam.hbmColor, 32, pv) )
          goto LABEL_103;
        v61 = GetSystemMetrics(49);
        v62 = GetSystemMetrics(50);
        if ( (lpData->dwInfoFlags & 0x20) != 0 )
        {
          if ( v74 < SystemMetrics || v75 < v60 )
            goto LABEL_102;
        }
        else if ( v74 != v61 || v75 != v62 )
        {
          goto LABEL_102;
        }
        LODWORD(v5) = 1;
        goto LABEL_103;
      }
    }
    else
    {
      v63 = lpData->hIcon;
      if ( !v63 )
        goto LABEL_107;
      if ( GetIconInfo(v63, &lParam) )
      {
        if ( !GetObjectW(lParam.hbmColor, 32, pv) || (lpData->dwInfoFlags & 0x20) == 0 || v74 >= 32 && v75 >= 32 )
        {
LABEL_103:
          DeleteObject(lParam.hbmColor);
          DeleteObject(lParam.hbmMask);
          if ( !v5 )
          {
            v64 = 1462;
LABEL_106:
            SetLastError(v64);
          }
LABEL_107:
          v6 = WindowW;
          goto LABEL_6;
        }
LABEL_102:
        LODWORD(v5) = 0;
        goto LABEL_103;
      }
    }
    v64 = 0;
    goto LABEL_106;
  }
  SetLastError(0x57u);
  return 0;
}
