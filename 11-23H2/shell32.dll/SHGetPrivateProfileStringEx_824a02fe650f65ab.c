/*
 * XREFs of SHGetPrivateProfileStringEx
 * Callers:
 *     SHGetSetFolderSetting
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     StringCchCopyW
 */

__int64 __fastcall SHGetPrivateProfileStringEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        __int64 a7)
{
  HRESULT v7; // ebx
  STRSAFE_LPCWSTR pszSrc; // [rsp+40h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64, __int64, int, STRSAFE_LPCWSTR *))(*(_QWORD *)a7 + 48LL))(
         a7,
         L".ShellClassInfo",
         a2,
         a3,
         a4,
         &pszSrc);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW(pszDest, (unsigned int)cchDest, pszSrc);
    CoTaskMemFree((LPVOID)pszSrc);
  }
  return (unsigned int)v7;
}
