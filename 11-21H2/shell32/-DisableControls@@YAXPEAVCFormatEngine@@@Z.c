/*
 * XREFs of ?DisableControls@@YAXPEAVCFormatEngine@@@Z @ 0x180265580
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802660D0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall DisableControls(struct CFormatEngine *a1)
{
  _DWORD *v2; // rsi
  unsigned int i; // edi
  HWND DlgItem; // rax
  HWND v5; // rax
  HWND v6; // rax
  WCHAR Buffer[64]; // [rsp+20h] [rbp-98h] BYREF

  if ( !*((_DWORD *)a1 + 33) )
  {
    *((_DWORD *)a1 + 33) = 1;
    v2 = (_DWORD *)((char *)a1 + 792);
    for ( i = 0; i < 9; ++i )
    {
      DlgItem = GetDlgItem(*((HWND *)a1 + 13), i + 28673);
      *v2++ = !EnableWindow(DlgItem, 0);
    }
  }
  v5 = GetDlgItem(*((HWND *)a1 + 13), 1);
  EnableWindow(v5, 0);
  LoadStringW(g_hinst, 0x7047u, Buffer, 64);
  v6 = GetDlgItem(*((HWND *)a1 + 13), 2);
  SetWindowTextW(v6, Buffer);
}
