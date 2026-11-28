/*
 * XREFs of ?SHGetPrivateProfileStringEx@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGIPEAUICachedPrivateProfile@@@Z @ 0x18044FC3C
 * Callers:
 *     ?SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z @ 0x18044FB90 (-SHGetPrivateProfileString@@YAJPEBG00W4CACHEDPRIVATEPROFILEFLAGS@@PEAGI0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetPrivateProfileStringEx(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned int a6,
        __int64 a7)
{
  int v7; // ebx
  LPVOID pv; // [rsp+40h] [rbp-18h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, const WCHAR *, _DWORD, LPVOID *))(*(_QWORD *)a7 + 48LL))(
         a7,
         a1,
         a2,
         &pszStart,
         0,
         &pv);
  if ( v7 >= 0 )
  {
    v7 = StringCchCopyW((char *)a5, a6, (char *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v7;
}
