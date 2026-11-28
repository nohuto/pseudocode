/*
 * XREFs of ShellExecCommandFile @ 0x18044F6A0
 * Callers:
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x18044EE20 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1805D9DF0 (-DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetPrivateProfileInt @ 0x180650A3C (SHGetPrivateProfileInt.c)
 */

int __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int result; // eax
  int v2; // edx
  int v3; // ecx
  int v4; // r8d
  int v5; // r9d
  int v6; // ebx
  _DWORD *i; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  result = SHGetPathFromIDListEx(a1, pszPath, 0x104u, 0);
  v6 = 0;
  if ( result )
  {
    result = SHGetPrivateProfileInt(v3, v2, v4, v5, (__int64)pszPath);
    if ( result )
    {
      for ( i = &unk_1806F3600; result != *i; i += 4 )
      {
        if ( ++v6 )
          return result;
      }
      return (*((__int64 (__fastcall **)(WCHAR *))&unk_1806F3600 + 2 * v6 + 1))(pszPath);
    }
  }
  return result;
}
