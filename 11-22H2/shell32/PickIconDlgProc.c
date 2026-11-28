/*
 * XREFs of PickIconDlgProc @ 0x18024A200
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCopyW @ 0x1800087A8 (StringCchCopyW.c)
 *     SHExtTextOutW @ 0x1800CD6E4 (SHExtTextOutW.c)
 *     NameChange @ 0x18019D006 (NameChange.c)
 *     BrowseForIconFile @ 0x180249CB4 (BrowseForIconFile.c)
 *     InitPickIconDlg @ 0x180249FAC (InitPickIconDlg.c)
 *     PutIconsInList @ 0x18024A620 (PutIconsInList.c)
 */

__int64 __fastcall PickIconDlgProc(HWND hDlg, int a2, int a3, LONG_PTR a4)
{
  int v4; // esi
  __int64 v8; // r12
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  LONG_PTR WindowLongPtrW; // rax
  __int64 v14; // rbx
  INT_PTR v16; // rdx
  int v17; // eax
  size_t v18; // rdx
  wchar_t *v19; // rcx
  int v20; // ecx
  COLORREF SysColor; // eax
  DWORD Layout; // eax
  DWORD v23; // ebp
  int v24; // ebx
  __int64 v25; // kr08_8

  v4 = 0;
  v8 = 0LL;
  v9 = a2 - 43;
  if ( !v9 )
  {
    v20 = 13;
    if ( (*(_BYTE *)(a4 + 16) & 1) == 0 )
      v20 = 5;
    SysColor = GetSysColor(v20);
    SetBkColor(*(HDC *)(a4 + 32), SysColor);
    SHExtTextOutW(*(HDC *)(a4 + 32), 0, 0, 2u, (RECT *)(a4 + 40), 0LL, 0);
    Layout = GetLayout(*(HDC *)(a4 + 32));
    v23 = Layout;
    if ( Layout )
      SetLayout(*(HDC *)(a4 + 32), Layout | 8);
    if ( *(int *)(a4 + 8) >= 0 )
    {
      v24 = (*(_DWORD *)(a4 + 44) + *(_DWORD *)(a4 + 52) - GetSystemMetrics(12)) / 2;
      v25 = *(_DWORD *)(a4 + 40) + *(_DWORD *)(a4 + 48) - GetSystemMetrics(11);
      DrawIcon(*(HDC *)(a4 + 32), v25 / 2, v24, *(HICON *)(a4 + 56));
    }
    if ( v23 )
      SetLayout(*(HDC *)(a4 + 32), v23);
    if ( (*(_BYTE *)(a4 + 16) & 0x10) != 0 )
      DrawFocusRect(*(HDC *)(a4 + 32), (const RECT *)(a4 + 40));
    return v8;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    *(_DWORD *)(a4 + 12) = GetSystemMetrics(11) + 4;
    *(_DWORD *)(a4 + 16) = GetSystemMetrics(12) + 12;
    return v8;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    DestroyIcon(*(HICON *)(a4 + 24));
    return v8;
  }
  v12 = v11 - 227;
  if ( !v12 )
  {
    SetWindowLongPtrW(hDlg, 16, a4);
    InitPickIconDlg(hDlg, a4);
    return v8;
  }
  if ( v12 != 1 )
    return v8;
  v8 = 1LL;
  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v14 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v8;
  switch ( (unsigned __int16)a3 )
  {
    case 1u:
      goto LABEL_44;
    case 2u:
      v16 = -2147023673LL;
      goto LABEL_27;
    case 0x3000u:
      if ( !(unsigned int)BrowseForIconFile(WindowLongPtrW) )
        return v8;
      goto LABEL_18;
    case 0x3002u:
      if ( NameChange(WindowLongPtrW) )
        SendDlgItemMessageW(hDlg, 12297, 0x186u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
      return v8;
  }
  if ( (unsigned __int16)a3 != 12297 )
  {
    if ( (unsigned __int16)a3 != 12323 )
      return 0LL;
    v16 = 1LL;
    goto LABEL_27;
  }
  if ( NameChange(WindowLongPtrW) )
  {
LABEL_18:
    PutIconsInList(v14);
    return v8;
  }
  if ( HIWORD(a3) == 2 )
  {
LABEL_44:
    if ( NameChange(v14) )
      goto LABEL_18;
    v17 = SendDlgItemMessageW(hDlg, 12297, 0x188u, 0LL, 0LL);
    v18 = *(int *)(v14 + 24);
    v19 = *(wchar_t **)(v14 + 16);
    if ( v17 >= 0 )
      v4 = v17;
    *(_DWORD *)(v14 + 28) = v4;
    StringCchCopyW(v19, v18, (STRSAFE_LPCWSTR)(v14 + 44));
    v16 = 0LL;
LABEL_27:
    EndDialog(hDlg, v16);
  }
  return v8;
}
