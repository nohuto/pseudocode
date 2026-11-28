/*
 * XREFs of ?OnError@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@J@Z @ 0x1804FFA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z @ 0x1801CB41A (-_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z.c)
 *     ?_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW4STATE_CHANGE_REASON@1@@Z @ 0x1801CB74C (-_WriteInstallationState@CPackageInstallStateStore@@AEAAJPEBGW4PACKAGE_INSTALLATION_STATE@@JI_NW.c)
 *     McTemplateU0zq_EtwEventWriteTransfer @ 0x1803DEB6C (McTemplateU0zq_EtwEventWriteTransfer.c)
 *     ?_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z @ 0x180500568 (-_GetInstallationError@CPackageInstallStateStore@@AEAAJJ@Z.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x180696574 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 */

__int64 __fastcall CPackageInstallStateStore::OnError(
        CPackageInstallStateStore *a1,
        int a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  char v5; // di
  unsigned int v8; // ebx
  DWORD v9; // r8d
  unsigned int InstallationError; // esi
  const unsigned __int16 *v11; // rdx
  CPackageInstallStateStore *v12; // rcx
  __int64 v13; // rcx
  int v16; // [rsp+30h] [rbp-38h]

  v5 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
    McTemplateU0zq_EtwEventWriteTransfer((__int64)a1, &TileManagement_PackageInfo_InstallFailed, a3, a5);
  v8 = 0;
  if ( a2 != 2 && a5 != -1069588477 )
  {
    if ( a2 == 1 )
    {
      v16 = 2;
      v9 = 0;
    }
    else
    {
      InstallationError = CPackageInstallStateStore::_GetInstallationError(a1, a5);
      if ( (unsigned int)CPackageInstallStateStore::_GetCurrentInstallationState(v12, v11, a3) != 8
        || InstallationError + 2147009292 > 1 )
      {
        v5 = 0;
      }
      if ( InstallationError != -1069600752 && !v5 )
        return (unsigned int)CPackageInstallStateStore::_WriteInstallationState(
                               v13,
                               a3,
                               0xFFFFFFFF,
                               InstallationError,
                               0,
                               0,
                               0);
      MaybeShowActivationErrorPopupIfCritical(InstallationError);
      v9 = 7;
      v16 = 0;
    }
    return (unsigned int)CPackageInstallStateStore::_WriteInstallationState((__int64)a1, a3, v9, 0, 0, 0, v16);
  }
  return v8;
}
