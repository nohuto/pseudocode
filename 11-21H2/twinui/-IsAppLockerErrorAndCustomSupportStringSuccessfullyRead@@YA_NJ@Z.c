/*
 * XREFs of ?IsAppLockerErrorAndCustomSupportStringSuccessfullyRead@@YA_NJ@Z @ 0x18013D778
 * Callers:
 *     _GetActivationError @ 0x18013EE48 (_GetActivationError.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsAppLockerErrorAndCustomSupportStringSuccessfullyRead(int a1)
{
  bool v1; // bl
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  cbData = 4168;
  if ( a1 == -2147023636
    && !RegCreateKeyW(HKEY_LOCAL_MACHINE, L"Software\\Policies\\Microsoft\\Windows\\Explorer", &phkResult) )
  {
    v1 = RegQueryValueExW(phkResult, L"AdminInfoUrl", 0LL, 0LL, &Data, &cbData) == 0;
    RegCloseKey(phkResult);
  }
  return v1;
}
