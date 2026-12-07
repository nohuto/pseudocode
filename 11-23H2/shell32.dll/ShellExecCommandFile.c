/*
 * XREFs of ShellExecCommandFile
 * Callers:
 *     ?DDE_ShellFile@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?Execute@CScfFileExecute@@UEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetPathFromIDListEx
 *     SHGetPrivateProfileInt
 */

int __fastcall ShellExecCommandFile(const ITEMIDLIST *a1)
{
  int result; // eax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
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
        {
          return result;
        }
      }
      return (*((__int64 (__fastcall **)(WCHAR *))&unk_1806F3600 + 2 * v6 + 1))(pszPath);
    }
  }
  return result;
}
