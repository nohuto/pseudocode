/*
 * XREFs of ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18042EDE0
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042CB10 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0BB2 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042EB5C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseUNC(CShellUrl *this, const unsigned __int16 *a2, int *a3)
{
  int CanContinue; // ebx
  __int64 v7; // r9
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-28h] BYREF

  CanContinue = CShellUrl::_CanContinue(this);
  if ( CanContinue >= 0 )
  {
    ppidl = 0LL;
    CanContinue = SHGetSpecialFolderLocation(0LL, 18, &ppidl);
    if ( CanContinue >= 0 )
    {
      CanContinue = CShellUrl::_ParseRelativePidl(this, a2, a3, v7, ppidl, 0, 0);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)CanContinue;
}
