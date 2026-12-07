/*
 * XREFs of ?_IsValidProgID@CFTAssocInfo@@IEAAHPEBG@Z
 * Callers:
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
