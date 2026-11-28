/*
 * XREFs of SHGetPrivateProfileStringEx @ 0x180247D2C
 * Callers:
 *     SHGetSetFolderSetting @ 0x18019D196 (SHGetSetFolderSetting.c)
 * Callees:
 *     StringCchCopyW @ 0x18000A4A0 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
