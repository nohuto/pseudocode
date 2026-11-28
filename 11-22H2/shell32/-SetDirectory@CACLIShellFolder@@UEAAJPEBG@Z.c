/*
 * XREFs of ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x180440810
 * Callers:
 *     <none>
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0FD0 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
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
