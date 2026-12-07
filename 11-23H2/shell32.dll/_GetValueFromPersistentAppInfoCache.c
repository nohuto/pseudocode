/*
 * XREFs of ?_GetValueFromPersistentAppInfoCache@@YAJPEBG0PEAPEAG@Z
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _GetValueFromPersistentAppInfoCache(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        char **a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  int v8; // [rsp+20h] [rbp-498h]
  int v9[4]; // [rsp+30h] [rbp-488h] BYREF
  WCHAR v10[264]; // [rsp+40h] [rbp-478h] BYREF
  unsigned __int16 v11[296]; // [rsp+250h] [rbp-268h] BYREF

  *a3 = 0LL;
  result = StringCchPrintfW(v11, 292LL, L"%s.%s", a1, a2);
  if ( (int)result >= 0 )
  {
    v9[0] = 520;
    result = SKGetValueW(20513LL, 0LL, (__int64)v11, 0LL, (__int64)v10, (__int64)v9);
    if ( (int)result >= 0 )
    {
      v7 = -1LL;
      do
      {
        ++v7;
      }
      while ( v10[v7] );
      return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v10, v7, v8, a3);
    }
  }
  return result;
}
