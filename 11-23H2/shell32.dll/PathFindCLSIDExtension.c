/*
 * XREFs of PathFindCLSIDExtension
 * Callers:
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z
 *     GetCLSIDExtensionForName
 * Callees:
 *     __security_check_cookie
 *     SHCLSIDFromStringEx
 */

LPWSTR __fastcall PathFindCLSIDExtension(const WCHAR *a1, CLSID *a2)
{
  LPWSTR ExtensionW; // rax
  __int64 v4; // rdx
  __int64 v5; // rdi
  LPWSTR v6; // rbx
  CLSID *v7; // r8
  char v9; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  v5 = 0LL;
  v6 = ExtensionW;
  if ( !ExtensionW || *ExtensionW != 46 || ExtensionW[1] != 123 )
  {
    return 0LL;
  }
  v7 = (CLSID *)&v9;
  if ( a2 )
  {
    v7 = a2;
  }
  if ( SHCLSIDFromStringEx((char *)ExtensionW + 2, v4, v7) >= 0 )
  {
    return v6;
  }
  return (LPWSTR)v5;
}
