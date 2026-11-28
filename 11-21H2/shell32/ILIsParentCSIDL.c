/*
 * XREFs of ILIsParentCSIDL @ 0x1805BA128
 * Callers:
 *     ?InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805B74C0 (-InitializeSFB@CISFBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     _ILIsParent @ 0x180026C60 (_ILIsParent.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall ILIsParentCSIDL(int csidl, _WORD *Src)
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
