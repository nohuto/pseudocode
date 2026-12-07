/*
 * XREFs of ILIsParentCSIDL
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callees:
 *     __security_check_cookie
 *     _ILIsParent
 */

__int64 __fastcall ILIsParentCSIDL(int csidl, void *Src)
{
  unsigned int v3; // ebx
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( SHGetSpecialFolderLocation(0LL, csidl, &ppidl) >= 0 )
  {
    LOBYTE(v3) = ILIsParent(ppidl, Src, 0) != 0;
    CoTaskMemFree(ppidl);
  }
  return v3;
}
