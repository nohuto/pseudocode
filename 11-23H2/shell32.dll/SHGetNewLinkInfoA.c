/*
 * XREFs of SHGetNewLinkInfoA
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z
 *     __security_check_cookie
 *     ConvertStrings
 */

BOOL __stdcall SHGetNewLinkInfoA(LPCSTR pszLinkTo, LPCSTR pszDir, LPSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  int NewLinkInfo; // edi
  WCHAR **v9; // rax
  WCHAR **v10; // rbx
  unsigned int lpMultiByteStr; // [rsp+20h] [rbp-278h]
  WCHAR WideCharStr[264]; // [rsp+40h] [rbp-258h] BYREF

  NewLinkInfo = 0;
  *pszName = 0;
  *pfMustCopy = 0;
  if ( (uFlags & 1) != 0 )
  {
    v9 = (WCHAR **)ConvertStrings(2u, 0LL, (__int64)pszDir);
    v10 = v9;
    if ( !v9 )
    {
      return NewLinkInfo;
    }
    *v9 = (WCHAR *)pszLinkTo;
  }
  else
  {
    v10 = (WCHAR **)ConvertStrings(2u, (__int64)pszLinkTo, (__int64)pszDir);
    if ( !v10 )
    {
      return NewLinkInfo;
    }
  }
  NewLinkInfo = _GetNewLinkInfo(*v10, v10[1], 0LL, (char *)WideCharStr, lpMultiByteStr, pfMustCopy, uFlags);
  LocalFree(v10);
  if ( NewLinkInfo && !WideCharToMultiByte(0, 0x400u, WideCharStr, -1, pszName, 260, 0LL, 0LL) )
  {
    SetLastError(0x80004005);
    return 0;
  }
  return NewLinkInfo;
}
