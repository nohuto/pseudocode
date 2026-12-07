/*
 * XREFs of ?_OpenUserKey@CPackageInstallStateStore@@AEAAJPEBGPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?_GetCurrentInstallationState@CPackageInstallStateStore@@AEAAKPEBG0@Z
 *     ?OnProgress@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGW4__MIDL_IWindowsStoreInstallProgress_0001@@II@Z
 * Callees:
 *     <none>
 */

LSTATUS __fastcall CPackageInstallStateStore::_OpenUserKey(
        CPackageInstallStateStore *this,
        const unsigned __int16 *a2,
        HKEY *phkResult)
{
  LSTATUS result; // eax

  *phkResult = 0LL;
  if ( a2 )
  {
    result = RegOpenKeyExW(HKEY_USERS, a2, 0, 0x20019u, phkResult);
  }
  else
  {
    result = RegOpenCurrentUser(0x20019u, phkResult);
  }
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
