/*
 * XREFs of ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x18043FFF0
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C1440 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall CACLIShellFolder::SetDirectory(CACLIShellFolder *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-18h] BYREF

  ppidl = 0LL;
  if ( !a2 )
    return 2147500035LL;
  v4 = SHParseDisplayName(a2, 0LL, &ppidl, 0, 0LL);
  if ( v4 >= 0 )
  {
    v4 = CACLIShellFolder::Initialize((CACLIShellFolder *)((char *)this + 16), ppidl);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v4;
}
