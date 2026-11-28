/*
 * XREFs of StringCchCopyW @ 0x180048A64
 * Callers:
 *     ResourceCStrToStrW @ 0x1800489B0 (ResourceCStrToStrW.c)
 *     SetUserEnvironmentVariable @ 0x180161E4C (SetUserEnvironmentVariable.c)
 *     DoEnvironmentSubstW @ 0x1801E66D0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1801E69C0 (ExtractAssociatedIconExW.c)
 *     SHGetPrivateProfileStringEx @ 0x1801E7128 (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x1801E95D4 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x1801E9790 (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x1801E99D0 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x1801E9DF0 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x1801EA240 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x1801EA5D0 (SheChangeDirW.c)
 *     SheGetDirW @ 0x1801EA8F4 (SheGetDirW.c)
 *     DragQueryFileAorW @ 0x1801EAC00 (DragQueryFileAorW.c)
 *     AppendNTPathWithAutoexecPath @ 0x1801EB134 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x1801EB288 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x1801EBB18 (ProcessCommand.c)
 *     AddToDirList @ 0x1801EC32C (AddToDirList.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszSrc)
{
  size_t v3; // r9
  signed __int64 v4; // r10
  wchar_t v5; // ax
  STRSAFE_LPWSTR v6; // rax
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v3 = 2147483646 - cchDest;
    v4 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( !(v3 + cchDest) )
        break;
      v5 = *(STRSAFE_LPWSTR)((char *)pszDest + v4);
      if ( !v5 )
        break;
      *pszDest++ = v5;
      --cchDest;
    }
    while ( cchDest );
    v6 = pszDest - 1;
    if ( cchDest )
      v6 = pszDest;
    *v6 = 0;
    return cchDest == 0 ? 0x8007007A : 0;
  }
  return result;
}
