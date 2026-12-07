/*
 * XREFs of ?_UpdateValueInPersistentAppInfoCache@@YAXPEBG00@Z
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

void __fastcall _UpdateValueInPersistentAppInfoCache(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // [rsp+28h] [rbp-270h]
  unsigned __int16 v7[296]; // [rsp+30h] [rbp-268h] BYREF

  if ( (int)StringCchPrintfW(v7, 292LL, L"%s.%s", a1, a2) >= 0 )
  {
    v4 = a3;
    if ( !a3 )
    {
      v4 = &pszStart;
    }
    v5 = -1LL;
    do
    {
      ++v5;
    }
    while ( v4[v5] );
    LODWORD(v6) = 2 * v5 + 2;
    SKSetValueW(20513LL, 0LL, (__int64)v7, 1LL, (__int64)a3, v6);
  }
}
