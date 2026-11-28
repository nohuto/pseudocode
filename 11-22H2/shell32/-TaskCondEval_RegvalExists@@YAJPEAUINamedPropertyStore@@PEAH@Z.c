/*
 * XREFs of ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803DE8D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x1803C388C (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x180647108 (INamedPropertyStore_GetString.c)
 */

__int64 __fastcall TaskCondEval_RegvalExists(struct INamedPropertyStore *a1, int *a2)
{
  BOOL v4; // ebx
  int String; // edi
  LPCWSTR pszSubKey; // [rsp+30h] [rbp-48h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-40h] BYREF
  LPCWSTR pszValue; // [rsp+40h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-30h] BYREF

  v4 = 0;
  String = INamedPropertyStore_GetString(a1, L"Regkey", &pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString(a1, L"Regval", &pszValue);
    if ( String >= 0 )
    {
      if ( GetRegkey((PCNZWCH)pv, &hkey, &pszSubKey) )
        v4 = SHGetValueW(hkey, pszSubKey, pszValue, 0LL, 0LL, 0LL) == 0;
      CoTaskMemFree((LPVOID)pszValue);
    }
    CoTaskMemFree(pv);
  }
  *a2 = v4;
  return (unsigned int)String;
}
