/*
 * XREFs of ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x1806381EC
 * Callers:
 *     ?CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z @ 0x180633F98 (-CreateMruList@@YAJPEBG000AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ClearHistory@CTypeAheadFramework@@UEAAJXZ @ 0x180634C70 (-ClearHistory@CTypeAheadFramework@@UEAAJXZ.c)
 * Callees:
 *     ?IsSearchHistoryEnabled@@YAJXZ @ 0x1806382EC (-IsSearchHistoryEnabled@@YAJXZ.c)
 *     ?_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x180638438 (-_CreateHistoryKeyForPackage@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 */

int __fastcall CreateHistoryKeyForPackageIfEnabled(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        HKEY *a5)
{
  *a5 = 0LL;
  if ( (unsigned int)IsSearchHistoryEnabled() )
    return -2147024846;
  else
    return _CreateHistoryKeyForPackage(a1, a2, a3, a4, a5);
}
