/*
 * XREFs of ?_ParseUNC@CShellUrl@@AEAAJPEBGPEAHKH@Z @ 0x18042F600
 * Callers:
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x18042D330 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x1801C0742 (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z @ 0x18042F37C (-_ParseRelativePidl@CShellUrl@@AEAAJPEBGPEAHKPEBU_ITEMIDLIST_ABSOLUTE@@HH@Z.c)
 */

__int64 __fastcall CShellUrl::_ParseUNC(CShellUrl *this, LPCWSTR lpString, int *a3)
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
      CanContinue = CShellUrl::_ParseRelativePidl(this, lpString, a3, v7, ppidl, 0, 0);
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)CanContinue;
}
