/*
 * XREFs of Shell_NotifyIconGetRect @ 0x1801B5640
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HRESULT __stdcall Shell_NotifyIconGetRect(const NOTIFYICONIDENTIFIER *identifier, RECT *iconLocation)
{
  HRESULT v4; // ebx
  HWND WindowW; // r14
  UINT uID; // eax
  int hWnd; // ecx
  GUID guidItem; // xmm0
  HWND v9; // r8
  HWND v10; // r8
  LONG v11; // edx
  LONG v12; // r8d
  ULONG_PTR v13; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-29h] BYREF
  int v16; // [rsp+48h] [rbp-21h]
  int *v17; // [rsp+50h] [rbp-19h]
  ULONG_PTR dwResult; // [rsp+58h] [rbp-11h] BYREF
  ULONG_PTR lpdwResult; // [rsp+60h] [rbp-9h] BYREF
  int v20; // [rsp+68h] [rbp-1h] BYREF
  int v21; // [rsp+6Ch] [rbp+3h]
  int v22; // [rsp+70h] [rbp+7h]
  int v23; // [rsp+74h] [rbp+Bh]
  int v24; // [rsp+78h] [rbp+Fh]
  UINT v25; // [rsp+7Ch] [rbp+13h]
  GUID v26; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v4 = -2147467259;
  if ( identifier && iconLocation )
  {
    *iconLocation = 0LL;
    if ( IsEqualGUID(&identifier->guidItem, &GUID_ShellNotifyTaskbarOffset) )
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
      if ( identifier->cbSize != 40 )
        return -2147024809;
      uID = identifier->uID;
      hWnd = (int)identifier->hWnd;
      guidItem = identifier->guidItem;
      v9 = identifier->hWnd;
      v23 = 0;
      v25 = uID;
      v24 = hWnd;
      v17 = &v20;
      v22 = 32;
      v26 = guidItem;
      v20 = 880096291;
      lParam = 3LL;
      v16 = 40;
      v21 = 2;
      if ( (unsigned int)SendMessageTimeoutW(WindowW, 0x4Au, (WPARAM)v9, (LPARAM)&lParam, 3u, 0x1B58u, &dwResult) )
      {
        if ( dwResult != 0xFFFFFFFF )
        {
          if ( !dwResult )
            return v4;
          v10 = identifier->hWnd;
          v21 = 1;
          if ( !(unsigned int)SendMessageTimeoutW(
                                WindowW,
                                0x4Au,
                                (WPARAM)v10,
                                (LPARAM)&lParam,
                                3u,
                                0x1B58u,
                                &lpdwResult) )
            return v4;
          v11 = (__int16)lpdwResult;
          v12 = SWORD1(lpdwResult);
          v13 = dwResult >> 16;
          iconLocation->right = (__int16)lpdwResult + (__int16)dwResult;
          iconLocation->left = v11;
          iconLocation->bottom = v12 + (__int16)v13;
          iconLocation->top = v12;
          return 0;
        }
        return 1;
      }
    }
    return v4;
  }
  return -2147467261;
}
