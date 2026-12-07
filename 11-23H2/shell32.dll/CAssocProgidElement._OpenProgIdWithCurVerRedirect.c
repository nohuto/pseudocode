/*
 * XREFs of ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

HKEY __fastcall CAssocProgidElement::_OpenProgIdWithCurVerRedirect(CAssocProgidElement *this)
{
  const WCHAR *v1; // rbx
  HKEY v3; // rcx
  HKEY v4; // rbx
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-41h] BYREF
  WCHAR SubKey[64]; // [rsp+48h] [rbp-39h] BYREF

  v1 = (const WCHAR *)((char *)this + 224);
  v3 = (HKEY)*((_QWORD *)this + 7);
  hKey = 0LL;
  if ( !RegOpenKeyExW(v3, v1, 0, 0x20019u, &hKey)
    && StrCmpICW(L"Excel.Sheet.8", v1)
    && !SHRegGetStringEx(hKey, L"CurVer", 0LL, 2u, SubKey, 0x40u)
    && SubKey[0] )
  {
    v4 = hKey;
    if ( RegOpenKeyExW(*((HKEY *)this + 7), SubKey, 0, 0x20019u, &hKey) )
    {
      return v4;
    }
    if ( RegOpenKeyExW(hKey, L"shell", 0, 0x20019u, &phkResult) )
    {
      if ( !RegOpenKeyExW(v4, L"shell", 0, 0x20019u, &phkResult) )
      {
        RegCloseKey(phkResult);
        RegCloseKey(hKey);
        return v4;
      }
    }
    else
    {
      RegCloseKey(phkResult);
    }
    RegCloseKey(v4);
  }
  return hKey;
}
