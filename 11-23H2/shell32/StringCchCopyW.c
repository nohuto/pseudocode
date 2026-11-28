/*
 * XREFs of StringCchCopyW @ 0x18000A4A0
 * Callers:
 *     ResourceCStrToStrW @ 0x18000A3EC (ResourceCStrToStrW.c)
 *     DragQueryFileAorW @ 0x18019D5A0 (DragQueryFileAorW.c)
 *     SetUserEnvironmentVariable @ 0x18019E46C (SetUserEnvironmentVariable.c)
 *     DoEnvironmentSubstW @ 0x180246FE0 (DoEnvironmentSubstW.c)
 *     ExtractAssociatedIconExW @ 0x1802472D0 (ExtractAssociatedIconExW.c)
 *     HasExtension @ 0x180247924 (HasExtension.c)
 *     SHGetPrivateProfileStringEx @ 0x180247D2C (SHGetPrivateProfileStringEx.c)
 *     GetDefaultIconImageName @ 0x180249D64 (GetDefaultIconImageName.c)
 *     InitPickIconDlg @ 0x180249F3C (InitPickIconDlg.c)
 *     PickIconDlgProc @ 0x18024A190 (PickIconDlgProc.c)
 *     PutIconsInList @ 0x18024A5B0 (PutIconsInList.c)
 *     SheChangeDirExW @ 0x18024AA30 (SheChangeDirExW.c)
 *     SheChangeDirW @ 0x18024ADC0 (SheChangeDirW.c)
 *     SheGetDirW @ 0x18024B0E4 (SheGetDirW.c)
 *     AppendNTPathWithAutoexecPath @ 0x18024B594 (AppendNTPathWithAutoexecPath.c)
 *     BuildEnvironmentPath @ 0x18024B6E8 (BuildEnvironmentPath.c)
 *     ProcessCommand @ 0x18024BE8C (ProcessCommand.c)
 *     AddToDirList @ 0x18024C3B0 (AddToDirList.c)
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
