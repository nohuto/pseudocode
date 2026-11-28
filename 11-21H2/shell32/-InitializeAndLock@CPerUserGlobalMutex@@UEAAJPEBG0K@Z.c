/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180017E90
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x18003E760 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z @ 0x18003EB20 (-OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x18003ED80 (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_N.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1801719CA (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x180470A50 (-Load@CPackageInstallStateStoreEnum@@UEAAJXZ.c)
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z @ 0x180471B1C (-_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z.c)
 * Callees:
 *     ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z @ 0x180017FA0 (-_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     SHCreateSharedMutex @ 0x18008A1A0 (SHCreateSharedMutex.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  char *v4; // rbx
  int v7; // edi
  int UserSid; // eax
  int v9; // eax
  __int64 result; // rax
  DWORD v11; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-38h] BYREF

  v4 = (char *)this + 8;
  v7 = -2147023649;
  if ( !*((_WORD *)this + 4) )
  {
    hMem = 0LL;
    if ( a3
      || (UserSid = CPerUserGlobalMutex::_GetUserSid(this, (unsigned __int16 **)&hMem),
          a3 = (unsigned __int16 *)hMem,
          v7 = UserSid,
          UserSid >= 0) )
    {
      v9 = StringCchPrintfW((unsigned __int16 *)v4, 0x104uLL, L"Global\\%s_%s", a2, a3);
      a3 = (unsigned __int16 *)hMem;
      v7 = v9;
    }
    LocalFree(a3);
  }
  if ( v7 < 0 )
    return (unsigned int)v7;
  result = 2147947423LL;
  if ( *(_WORD *)v4 )
  {
    result = 1LL;
    if ( !*((_QWORD *)v4 + 65) )
    {
      result = SHCreateSharedMutex(this, v4, v4 + 520);
      if ( (int)result >= 0 )
      {
        v11 = WaitForSingleObject(*((HANDLE *)v4 + 65), a4);
        if ( v11 == -1 || v11 == 258 )
        {
          v4[528] = 0;
          return ResultFromKnownLastError();
        }
        else
        {
          v4[528] = 1;
          return 0LL;
        }
      }
    }
  }
  return result;
}
