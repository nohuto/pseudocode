/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBG0W4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z
 *     ?_WriteUninstallationState@CPackageInstallStateStore@@AEAAJPEBG_NPEA_N@Z
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z
 *     ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z
 * Callees:
 *     ?_GetUserSid@CPerUserGlobalMutex@@AEAAJPEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 *     SHCreateSharedMutex
 */

int __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  char *v4; // rbx
  int v7; // edi
  int UserSid; // eax
  int v9; // eax
  int result; // eax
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
      v9 = StringCchPrintfW((unsigned __int16 *)v4, 260LL, L"Global\\%s_%s", a2, a3);
      a3 = (unsigned __int16 *)hMem;
      v7 = v9;
    }
    LocalFree(a3);
  }
  if ( v7 < 0 )
  {
    return v7;
  }
  result = -2147019873;
  if ( *(_WORD *)v4 )
  {
    result = 1;
    if ( !*((_QWORD *)v4 + 65) )
    {
      result = SHCreateSharedMutex((__int64)this, (const WCHAR *)v4, (_QWORD *)v4 + 65);
      if ( result >= 0 )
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
          return 0;
        }
      }
    }
  }
  return result;
}
