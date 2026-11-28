/*
 * XREFs of ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180661400
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x1806629A0 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180057AF0 (SHGetPathFromIDListEx.c)
 *     SHBindToObject @ 0x1800A4290 (SHBindToObject.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_VerifyUNC@@YAHPEAGK@Z @ 0x180662840 (-_VerifyUNC@@YAHPEAGK@Z.c)
 */

__int64 __fastcall GetItemPath(LPCITEMIDLIST pidl, char *lpRemoteName)
{
  int v4; // ebx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v8; // [rsp+30h] [rbp-248h] BYREF
  void *ppv; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
  {
    v4 = StringCchCopyW(lpRemoteName, 260LL, (char *)pszPath);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)_VerifyUNC((LPWSTR)lpRemoteName, v5) )
      {
        return 0;
      }
      else if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppv)(
               ppv,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v8) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 lpRemoteName,
                 260LL,
                 0LL,
                 0) >= 0
            && (unsigned int)_VerifyUNC((LPWSTR)lpRemoteName, v6) )
          {
            v4 = 0;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
  }
  return (unsigned int)v4;
}
