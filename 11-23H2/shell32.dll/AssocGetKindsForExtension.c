/*
 * XREFs of AssocGetKindsForExtension
 * Callers:
 *     AssocCreateListForFile
 * Callees:
 *     __security_check_cookie
 *     AssocCoerceKinds
 */

__int64 __fastcall AssocGetKindsForExtension(__int64 a1, __int64 a2, char **a3)
{
  int DefaultKindsForExtension; // eax
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  DefaultKindsForExtension = GetDefaultKindsForExtension(a1, (__int64)&pv);
  v5 = DefaultKindsForExtension;
  if ( DefaultKindsForExtension == -2147024664 )
  {
    return 0;
  }
  else if ( DefaultKindsForExtension >= 0 )
  {
    v5 = AssocCoerceKinds((const WCHAR *)pv, a3);
    CoTaskMemFree(pv);
  }
  return v5;
}
