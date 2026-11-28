/*
 * XREFs of ?_SetString@@YAJPEAUICachedPrivateProfile@@PEBG11H@Z @ 0x180072C18
 * Callers:
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x180072B48 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _SetString(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v7; // ebx
  PCWSTR psz1; // [rsp+40h] [rbp-28h] BYREF

  psz1 = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const unsigned __int16 *, _QWORD, _DWORD, PCWSTR *))(*(_QWORD *)a1 + 48LL))(
         a1,
         L".ShellClassInfo",
         a3,
         0LL,
         0,
         &psz1);
  if ( v7 < 0 || StrCmpIW(psz1, a4) )
    v7 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const wchar_t *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)a1 + 80LL))(
           a1,
           L".ShellClassInfo",
           a3,
           0LL,
           a4);
  CoTaskMemFree((LPVOID)psz1);
  return (unsigned int)v7;
}
