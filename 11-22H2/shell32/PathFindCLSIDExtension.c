/*
 * XREFs of PathFindCLSIDExtension @ 0x1802A471C
 * Callers:
 *     GetCLSIDExtensionForName @ 0x1802A2618 (GetCLSIDExtensionForName.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1804C6530 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHCLSIDFromStringEx @ 0x1802A4F78 (SHCLSIDFromStringEx.c)
 */

LPWSTR __fastcall PathFindCLSIDExtension(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  __int64 v2; // rdi
  LPWSTR v3; // rbx

  ExtensionW = PathFindExtensionW(a1);
  v2 = 0LL;
  v3 = ExtensionW;
  if ( !ExtensionW || *ExtensionW != 46 || ExtensionW[1] != 123 )
    return 0LL;
  if ( (int)SHCLSIDFromStringEx(ExtensionW + 1) >= 0 )
    return v3;
  return (LPWSTR)v2;
}
