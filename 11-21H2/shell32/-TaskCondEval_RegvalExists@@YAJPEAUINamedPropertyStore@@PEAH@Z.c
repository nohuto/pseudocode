/*
 * XREFs of ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803574E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z @ 0x180038CB4 (-GetRegkey@@YA_NPEBGPEAPEAUHKEY__@@PEAPEBG@Z.c)
 *     INamedPropertyStore_GetString @ 0x1800EB0DC (INamedPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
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
  String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Regkey", (PWSTR *)&pv);
  if ( String >= 0 )
  {
    String = INamedPropertyStore_GetString((__int64 *)a1, (__int64)L"Regval", (PWSTR *)&pszValue);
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
