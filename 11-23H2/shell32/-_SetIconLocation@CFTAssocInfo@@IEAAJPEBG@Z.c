/*
 * XREFs of ?_SetIconLocation@CFTAssocInfo@@IEAAJPEBG@Z @ 0x1805C1BE0
 * Callers:
 *     ?SetString@CFTAssocInfo@@UEAAJKPEBG@Z @ 0x1805C0A40 (-SetString@CFTAssocInfo@@UEAAJKPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_SetIconLocation(const WCHAR *this, const unsigned __int16 *a2)
{
  LSTATUS v3; // edi
  int v4; // eax
  HKEY phkResult; // [rsp+50h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-20h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-18h] BYREF

  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_CLASSES_ROOT, this + 288, 0, 0x20006u, &hKey);
  if ( !v3 )
  {
    phkResult = 0LL;
    dwDisposition = 0;
    v3 = RegCreateKeyExW(hKey, L"DefaultIcon", 0, 0LL, 0, 0x20006u, 0LL, &phkResult, &dwDisposition);
    if ( !v3 )
    {
      v4 = lstrlenW(a2);
      v3 = RegSetValueExW(phkResult, 0LL, 0, 1u, (const BYTE *)a2, 2 * v4);
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return v3 != 0 ? 0x80004005 : 0;
}
