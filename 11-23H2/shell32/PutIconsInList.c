/*
 * XREFs of PutIconsInList @ 0x18024A5B0
 * Callers:
 *     InitPickIconDlg @ 0x180249F3C (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x18024A190 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x18024A5B0 (PutIconsInList.c)
 * Callees:
 *     StringCchCopyW @ 0x18000A4A0 (StringCchCopyW.c)
 *     ExtractIconExW @ 0x18008D9F0 (ExtractIconExW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     Feature_ID56287097__private_IsEnabledDeviceUsage @ 0x1800FBF64 (Feature_ID56287097__private_IsEnabledDeviceUsage.c)
 *     _ShellMessageBoxTextScaled @ 0x1800FBF98 (_ShellMessageBoxTextScaled.c)
 *     GetDefaultIconImageName @ 0x180249D64 (GetDefaultIconImageName.c)
 *     IconFileExists @ 0x180249E30 (IconFileExists.c)
 *     PutIconsInList @ 0x18024A5B0 (PutIconsInList.c)
 */

int __fastcall PutIconsInList(__int64 a1)
{
  HWND v1; // rbx
  signed int Icon; // ebp
  _DWORD *v4; // rsi
  int result; // eax
  HCURSOR CursorW; // rax
  HCURSOR v7; // r13
  HICON *v8; // rax
  HICON *v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r9
  HCURSOR v12; // rax
  HCURSOR v13; // r12
  __int64 i; // rsi
  int v15; // esi
  __int64 v16; // rcx
  __int64 v17; // r9
  HMODULE LibraryW; // rax
  HMODULE v19; // rdi
  HWND DlgItem; // rax
  LPARAM lParam; // [rsp+20h] [rbp-48h]
  __int64 LangId; // [rsp+28h] [rbp-40h]
  __int64 LangIda; // [rsp+28h] [rbp-40h]
  LONG_PTR v24; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(HWND *)(a1 + 32);
  Icon = 0;
  SendDlgItemMessageW(v1, 12297, 0x184u, 0LL, 0LL);
  GetDlgItemTextW(v1, 12290, (LPWSTR)(a1 + 44), 260);
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 564), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 44));
  v4 = (_DWORD *)(a1 + 40);
  result = IconFileExists(a1);
  if ( !result )
  {
    if ( !*v4 )
      return result;
    *v4 = 0;
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 564));
  }
  StringCchCopyW((STRSAFE_LPWSTR)(a1 + 44), 0x104uLL, (STRSAFE_LPCWSTR)(a1 + 564));
  SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v7 = SetCursor(CursorW);
  v8 = (HICON *)LocalAlloc(0x40u, 0xFA0uLL);
  v9 = v8;
  if ( v8 )
    Icon = ExtractIconExW((LPCWSTR)(a1 + 564), 0, v8, 0LL, 0x1F4u);
  SetCursor(v7);
  if ( Icon )
  {
LABEL_12:
    v12 = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v13 = SetCursor(v12);
    SendDlgItemMessageW(v1, 12297, 0xBu, 0LL, 0LL);
    if ( v9 )
    {
      if ( Icon > 0 )
      {
        for ( i = 0LL; i < Icon; SendDlgItemMessageW(v1, 12297, 0x180u, 0LL, (LPARAM)v9[i++]) )
          ;
      }
      LocalFree(v9);
    }
    if ( *(int *)(a1 + 28) < 0 )
    {
      LibraryW = LoadLibraryW((LPCWSTR)(a1 + 564));
      v19 = LibraryW;
      if ( !LibraryW )
        goto LABEL_25;
      HIDWORD(v24) = -*(_DWORD *)(a1 + 28);
      LODWORD(v24) = 0;
      EnumResourceNamesExW(LibraryW, (LPCWSTR)0xE, (ENUMRESNAMEPROCW)IconEnumProc, (LONG_PTR)&v24, 3u, 0);
      v15 = SendDlgItemMessageW(v1, 12297, 0x186u, (int)v24, 0LL);
      FreeLibrary(v19);
    }
    else
    {
      v15 = SendDlgItemMessageW(v1, 12297, 0x186u, *(int *)(a1 + 28), 0LL);
    }
    if ( v15 != -1 )
    {
LABEL_26:
      SendDlgItemMessageW(v1, 12297, 0xBu, 1uLL, 0LL);
      DlgItem = GetDlgItem(v1, 12297);
      InvalidateRect(DlgItem, 0LL, 1);
      return (unsigned int)SetCursor(v13);
    }
LABEL_25:
    SendDlgItemMessageW(v1, 12297, 0x186u, 0LL, 0LL);
    goto LABEL_26;
  }
  if ( *v4 )
  {
    *v4 = 0;
    LangId = a1 + 564;
    if ( (unsigned int)Feature_ID56287097__private_IsEnabledDeviceUsage() )
      ShellMessageBoxTextScaled(v10, v1, (const WCHAR *)0x2211, v11, lParam, LangId);
    else
      ShellMessageBoxW(g_hinst, v1, (LPCWSTR)0x2211, 0LL, 0x30u, LangId);
    GetDefaultIconImageName((STRSAFE_LPWSTR)(a1 + 44));
    SetDlgItemTextW(v1, 12290, (LPCWSTR)(a1 + 44));
    PutIconsInList(a1);
    goto LABEL_12;
  }
  LangIda = a1 + 564;
  if ( (unsigned int)Feature_ID56287097__private_IsEnabledDeviceUsage() )
    return ShellMessageBoxTextScaled(v16, v1, (const WCHAR *)0x2212, v17, lParam, LangIda);
  else
    return ShellMessageBoxW(g_hinst, v1, (LPCWSTR)0x2212, 0LL, 0x30u, LangIda);
}
