/*
 * XREFs of ?WalkComplete@CLibraryPropHandler@@UEAAJJ@Z @ 0x180629F20
 * Callers:
 *     ?_CalculateSize@CLibraryPropHandler@@AEAAJXZ @ 0x18062A0F8 (-_CalculateSize@CLibraryPropHandler@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CLibraryPropHandler::WalkComplete(CLibraryPropHandler *this)
{
  WCHAR pszBuf[56]; // [rsp+20h] [rbp-88h] BYREF

  StrFormatByteSizeW(*((_QWORD *)this + 2), pszBuf, 0x32u);
  SetDlgItemTextW(*((HWND *)this + 1), 34661, pszBuf);
  return 0LL;
}
