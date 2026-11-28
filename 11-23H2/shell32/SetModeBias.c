/*
 * XREFs of SetModeBias @ 0x180649DE4
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IsOS_OS_TABLETPC@@YAHXZ @ 0x1803C9E14 (-IsOS_OS_TABLETPC@@YAHXZ.c)
 */

int __fastcall SetModeBias(LPARAM lParam)
{
  LPARAM v1; // rdi
  HWND DefaultIMEWnd; // rax
  HWND v3; // rbx

  v1 = (unsigned int)lParam;
  LODWORD(DefaultIMEWnd) = IsOS_OS_TABLETPC();
  if ( (_DWORD)DefaultIMEWnd )
  {
    DefaultIMEWnd = ImmGetDefaultIMEWnd(0LL);
    v3 = DefaultIMEWnd;
    if ( DefaultIMEWnd )
    {
      LODWORD(DefaultIMEWnd) = Msg;
      if ( Msg
        || (LODWORD(DefaultIMEWnd) = RegisterWindowMessageW(L"MSIMEModeBias"), (Msg = (unsigned int)DefaultIMEWnd) != 0) )
      {
        LODWORD(DefaultIMEWnd) = PostMessageW(v3, (UINT)DefaultIMEWnd, 1uLL, v1);
      }
    }
  }
  return (int)DefaultIMEWnd;
}
