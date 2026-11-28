/*
 * XREFs of ?MessageBoxIfNecessary@@YAXJKPEAUHWND__@@PEBG@Z @ 0x180528C78
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetWininetError@@YAHKHPEAGK@Z @ 0x180528838 (-GetWininetError@@YAHKHPEAGK@Z.c)
 */

void __fastcall MessageBoxIfNecessary(DWORD dwMessageId, int a2, HWND a3, const unsigned __int16 *a4)
{
  WCHAR cText[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR Buffer[264]; // [rsp+250h] [rbp-238h] BYREF

  LoadStringW(g_hinst, 5890 - (a2 != 1), Buffer, 260);
  switch ( dwMessageId & 0x1FFF0000 )
  {
    case 0xC0000u:
      goto LABEL_4;
    case 0x70000u:
      if ( (unsigned int)(unsigned __int16)dwMessageId - 12000 <= 0xC0 )
      {
LABEL_4:
        if ( (unsigned int)GetWininetError((unsigned __int16)dwMessageId, a2 == 1, (char *)cText) )
          ShellMessageBoxW(g_hinst, a3, L"%1", Buffer, 0x1010u, cText);
        return;
      }
      break;
    case 0x40000u:
      return;
  }
  if ( dwMessageId != -2147023673 && FormatMessageW(0x1200u, 0LL, dwMessageId, 0, cText, 0x104u, 0LL) )
    ShellMessageBoxW(g_hinst, a3, cText, Buffer, 0x1010u, a4);
}
