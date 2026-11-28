/*
 * XREFs of ?DoesProfileExistInStore@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@EEAA_NPEBG@Z @ 0x1400350F0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@Z @ 0x1400B2A78 (-IsValidProfile@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@AEAA_NPEAUHKEY__@@@.c)
 */

bool __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::DoesProfileExistInStore(
        Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *this,
        const WCHAR *a2)
{
  const WCHAR *v3; // rdx
  LSTATUS v4; // eax
  HKEY v5; // rcx
  Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0 *v6; // rcx
  bool IsValidProfile; // bl
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp+18h] BYREF

  v3 = (const WCHAR *)*((_QWORD *)this + 1);
  hKey = 0LL;
  v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v3, 0, 0x20019u, &hKey);
  v5 = hKey;
  if ( v4 )
  {
LABEL_6:
    if ( v5 )
      RegCloseKey(v5);
    return 0;
  }
  phkResult = 0LL;
  if ( RegOpenKeyExW(hKey, a2, 0, 0x20019u, &phkResult) )
  {
    if ( phkResult )
      RegCloseKey(phkResult);
    v5 = hKey;
    goto LABEL_6;
  }
  IsValidProfile = Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::IsValidProfile(v6, phkResult);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( hKey )
    RegCloseKey(hKey);
  return IsValidProfile;
}
