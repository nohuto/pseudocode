/*
 * XREFs of ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180013DD4
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_InitSource@CAssocUnknownProgidElement@@MEAAJXZ @ 0x1802711E0 (-_InitSource@CAssocUnknownProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800DC44C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
    && !(unsigned int)SHRegGetStringEx(hKey, L"CurVer", 0LL, 2, SubKey, 0x40u)
    && SubKey[0] )
  {
    v4 = hKey;
    if ( RegOpenKeyExW(*((HKEY *)this + 7), SubKey, 0, 0x20019u, &hKey) )
      return v4;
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
