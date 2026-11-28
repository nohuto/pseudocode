/*
 * XREFs of ?_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z @ 0x1805C1950
 * Callers:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x1805C0AC0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall CFTAssocInfo::_IsValidProgID(CFTAssocInfo *this, char *a2)
{
  unsigned int v2; // ebx
  HKEY hKey; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  if ( a2
    && *(_WORD *)a2
    && (int)StringCchCopyW((char *)pszPath, 260LL, a2) >= 0
    && PathCchAppend(pszPath, 0x104uLL, L"shell") >= 0
    && !RegOpenKeyExW(HKEY_CLASSES_ROOT, pszPath, 0, 0x20019u, &hKey) )
  {
    v2 = 1;
    RegCloseKey(hKey);
  }
  return v2;
}
