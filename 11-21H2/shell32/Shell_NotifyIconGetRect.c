/*
 * XREFs of Shell_NotifyIconGetRect @ 0x180107550
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  HRESULT v4; // esi
  __int64 v5; // rax
  HWND WindowW; // r14
  int hWnd; // ecx
  GUID guidItem; // xmm0
  HWND v9; // r8
  UINT uID; // ecx
  int v11; // r15d
  ULONG_PTR v12; // rcx
  HWND v14; // r8
  __int64 v15; // rax
  HWND v16; // r8
  LONG v17; // edx
  LONG v18; // r8d
  ULONG_PTR v19; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-29h] BYREF
  int v21; // [rsp+48h] [rbp-21h]
  int *v22; // [rsp+50h] [rbp-19h]
  ULONG_PTR dwResult; // [rsp+58h] [rbp-11h] BYREF
  int v24; // [rsp+60h] [rbp-9h] BYREF
  int v25; // [rsp+64h] [rbp-5h]
  int v26; // [rsp+68h] [rbp-1h]
  int v27; // [rsp+6Ch] [rbp+3h]
  int v28; // [rsp+70h] [rbp+7h]
  UINT v29; // [rsp+74h] [rbp+Bh]
  GUID v30; // [rsp+78h] [rbp+Fh]
  ULONG_PTR lpdwResult; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = -2147467259;
  if ( identifier && iconLocation )
  {
    *iconLocation = 0LL;
    v5 = *(_QWORD *)&identifier->guidItem.Data1 - *(_QWORD *)&GUID_ShellNotifyTaskbarOffset.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)identifier->guidItem.Data4 - *(_QWORD *)GUID_ShellNotifyTaskbarOffset.Data4;
    if ( !v5 )
    {
      if ( !SetRectEmpty(iconLocation) )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B,
          (int)"shell\\shell32\\shlnotrc.cpp",
          (const char *)0x80004005LL);
      return 0;
    }
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW )
    {
      if ( identifier->cbSize == 40 )
      {
        hWnd = (int)identifier->hWnd;
        guidItem = identifier->guidItem;
        v9 = identifier->hWnd;
        v27 = 0;
        v28 = hWnd;
        uID = identifier->uID;
        v22 = &v24;
        v29 = uID;
        v26 = 32;
        v30 = guidItem;
        v24 = 880096291;
        lParam = 3LL;
        v21 = 40;
        v25 = 2;
        v11 = 0;
        if ( (unsigned int)SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v9, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult) )
        {
          v12 = dwResult;
          if ( dwResult != 0xFFFFFFFF )
            goto LABEL_10;
          v15 = *(_QWORD *)&v30.Data1 - *(_QWORD *)&GUID_ShellNotifyChevron.Data1;
          if ( *(_QWORD *)&v30.Data1 == *(_QWORD *)&GUID_ShellNotifyChevron.Data1 )
            v15 = *(_QWORD *)v30.Data4 - *(_QWORD *)GUID_ShellNotifyChevron.Data4;
          if ( !v15 )
            goto LABEL_10;
          v14 = identifier->hWnd;
          v11 = 1;
          v30 = GUID_ShellNotifyChevron;
          if ( (unsigned int)SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v14, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult) )
          {
            v12 = dwResult;
LABEL_10:
            if ( v12 )
            {
              v16 = identifier->hWnd;
              v25 = 1;
              if ( (unsigned int)SendMessageTimeoutW(
                                   WindowW,
                                   0x4Au,
                                   (WPARAM)v16,
                                   (LPARAM)&lParam,
                                   3u,
                                   0x1B58u,
                                   &lpdwResult) )
              {
                v4 = v11;
                v17 = (__int16)lpdwResult;
                v18 = SWORD1(lpdwResult);
                v19 = dwResult >> 16;
                iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
                iconLocation->left = v17;
                iconLocation->bottom = v18 + (__int16)v19;
                iconLocation->top = v18;
              }
            }
          }
        }
      }
      else
      {
        return -2147024809;
      }
    }
    return v4;
  }
  return -2147467261;
}
