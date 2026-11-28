/*
 * XREFs of ?GetStoreVersion@AssignedAccessConfigStoreHelper@AssignedAccess@Internal@Windows@@AEAAKXZ @ 0x14002A1EC
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x1400296C0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreHelper::GetStoreVersion(
        const WCHAR **this)
{
  const WCHAR *v1; // rdx
  unsigned int v2; // ebx
  unsigned int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  v1 = *this;
  hKey = 0LL;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v1, 0, 0x20019u, &hKey)
    || (Data = 0, cbData = 4, RegQueryValueExW(hKey, L"Version", 0LL, &Type, (LPBYTE)&Data, &cbData))
    || Type != 4 )
  {
    v2 = 0;
  }
  else
  {
    v2 = Data;
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
