/*
 * XREFs of SHGetSetFolderSetting
 * Callers:
 *     SHGetSetCLSID
 *     SHGetSetFlags
 *     SHGetSetFolderCustomSettings
 *     SHGetSetFolderSettingPath
 *     SHGetSetIconFileIndex
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHGetPrivateProfileStringEx
 */

__int64 __fastcall SHGetSetFolderSetting(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        STRSAFE_LPWSTR pszDest,
        size_t a7)
{
  __int64 result; // rax
  size_t cchDest; // [rsp+28h] [rbp-250h]
  wchar_t v11[264]; // [rsp+40h] [rbp-238h] BYREF

  result = 0LL;
  switch ( a2 )
  {
    case 1:
      if ( pszDest )
      {
        LODWORD(cchDest) = a7;
        return SHGetPrivateProfileStringEx(a1, a4, 0LL, a5, pszDest, cchDest, a1);
      }
      return result;
    case 2:
      (*(void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD, STRSAFE_LPWSTR))(*(_QWORD *)a1 + 80LL))(
        a1,
        L".ShellClassInfo",
        a4,
        a5,
        pszDest);
      return 0LL;
    case 3:
      LODWORD(cchDest) = 260;
      v11[0] = 0;
      SHGetPrivateProfileStringEx(a1, a4, (__int64)&pszStart, a5, v11, cchDest, a1);
      result = 0LL;
      if ( !v11[0] )
      {
        (*(void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD, STRSAFE_LPWSTR))(*(_QWORD *)a1 + 80LL))(
          a1,
          L".ShellClassInfo",
          a4,
          a5,
          pszDest);
        return 0LL;
      }
      break;
  }
  return result;
}
