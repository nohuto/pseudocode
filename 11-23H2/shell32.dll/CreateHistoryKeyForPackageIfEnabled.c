/*
 * XREFs of ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?ClearHistory@CTypeAheadFramework@@UEAAJXZ
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z
 *     ?IsSearchHistoryEnabled@@YAJXZ
 */

__int64 __fastcall CreateHistoryKeyForPackageIfEnabled(
        CallerIdentity *a1,
        const unsigned __int16 *a2,
        void **a3,
        unsigned int a4,
        HKEY *a5)
{
  *a5 = 0LL;
  if ( (unsigned int)IsSearchHistoryEnabled() )
  {
    return 2147942450LL;
  }
  else
  {
    return _CreateHistoryKeyForPackage(a1, a2, a3, a4, a5);
  }
}
