/*
 * XREFs of StringCchCopyW @ 0x1800087A8
 * Callers:
 *     ResourceCStrToStrW @ 0x1800088FC (ResourceCStrToStrW.c)
 *     DragQueryFileAorW @ 0x18019D130 (DragQueryFileAorW.c)
 *     SetUserEnvironmentVariable @ 0x18019DFFC (SetUserEnvironmentVariable.c)
 *     DoEnvironmentSubstW @ 0x180247050 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x180247340 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x180247994 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x180247D9C (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x180249DD4 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x180249FAC (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x18024A200 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x18024A620 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x18024AAA0 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18024AE30 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18024B154 (SheGetDirW.c)
 *     AppendNTPathWithAutoexecPath @ 0x18024B604 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x18024B758 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x18024BEFC (ProcessCommand.c)
 *     AddToDirList @ 0x18024C420 (AddToDirList.c)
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
