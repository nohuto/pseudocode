/*
 * XREFs of ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z
 * Callers:
 *     ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 * Callees:
 *     __security_check_cookie
 */

HKEY __fastcall CRegSupport::_RegOpenKeyExHelper(HKEY a1, const unsigned __int16 *a2, REGSAM a3)
{
  LSTATUS v3; // eax
  HKEY v4; // rcx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  v3 = RegOpenKeyExW(a1, a2, 0, a3, &phkResult);
  v4 = phkResult;
  if ( v3 )
  {
    return 0LL;
  }
  return v4;
}
