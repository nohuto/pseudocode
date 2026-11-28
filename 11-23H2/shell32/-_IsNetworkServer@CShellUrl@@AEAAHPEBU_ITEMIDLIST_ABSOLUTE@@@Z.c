/*
 * XREFs of ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042E0E0
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18042E604 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0BB2 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     IsSpecialFolderChild @ 0x1801DBCF6 (IsSpecialFolderChild.c)
 */

__int64 __fastcall CShellUrl::_IsNetworkServer(CShellUrl *this, ITEMIDLIST *a2)
{
  unsigned int v4; // ebx
  WCHAR pszPath[2]; // [rsp+30h] [rbp-1068h] BYREF
  unsigned __int16 v7[2086]; // [rsp+34h] [rbp-1064h] BYREF

  v4 = 0;
  if ( (unsigned int)IsSpecialFolderChild(a2, 18, 0) )
  {
    if ( (int)SHGetNameAndFlagsW(a2, 0x8000u, pszPath, 0x824u, 0LL) >= 0
      || (int)CShellUrl::_CanContinue(this) >= 0
      && (*(_DWORD *)pszPath = 6029404, (int)SHGetNameAndFlagsW(a2, 0x4000u, v7, 0x822u, 0LL) >= 0) )
    {
      if ( PathIsUNCServerW(pszPath) )
        return 1;
    }
  }
  return v4;
}
