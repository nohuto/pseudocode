/*
 * XREFs of ?FailedApplyAttribDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803DA370
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall FailedApplyAttribDlgProc(HWND hWnd, int a2, unsigned __int16 a3, __int64 a4)
{
  int v6; // edx
  HWND DlgItem; // rax
  tagRECT Rect; // [rsp+40h] [rbp-668h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-658h] BYREF
  WCHAR String[264]; // [rsp+260h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+470h] [rbp-238h] BYREF

  v6 = a2 - 272;
  if ( v6 )
  {
    if ( v6 == 1 && (a3 == 2 || a3 > 3u && (a3 <= 5u || a3 == 10)) )
    {
      EndDialog(hWnd, a3);
      return 1LL;
    }
  }
  else
  {
    StringCchCopyW((char *)pszPath, 260LL, *(char **)a4);
    DlgItem = GetDlgItem(hWnd, 102);
    GetWindowRect(DlgItem, &Rect);
    PathCompactPathW(0LL, pszPath, Rect.right - Rect.left);
    SetDlgItemTextW(hWnd, 102, pszPath);
    LoadStringW(g_hinst, 0x2457u, Buffer, 260);
    StringCchPrintfW(String, 260LL, Buffer, *(unsigned int *)(a4 + 8));
    FormatMessageW(0x1200u, 0LL, *(_DWORD *)(a4 + 8), 0, String, 0x104u, 0LL);
    SetDlgItemTextW(hWnd, 13168, String);
    EnableWindow(hWnd, 1);
  }
  return 0LL;
}
