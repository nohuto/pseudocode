/*
 * XREFs of ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x1800DFDEC
 * Callers:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800DFD84 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CTranscodedImage::_ClearTranscodedImageData(const WCHAR *this)
{
  BOOL v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0xF003Fu, &hKey) )
  {
    v2 = RegDeleteValueW(hKey, this + 566) != 0;
    RegCloseKey(hKey);
  }
  return v2;
}
