/*
 * XREFs of BaseNlsDllInitialize @ 0x18004162C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x1800420E4 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x1800410B8 (NlsProcessInitialize.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     NlsProcessDestroy @ 0x180141860 (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x1801419EC (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x180143298 (DestroySortingGlobals.c)
 */

char __fastcall BaseNlsDllInitialize(__int64 a1, int a2, __int64 a3)
{
  if ( a2 != 1 )
  {
    if ( !a2 )
    {
      DestroySortingGlobals();
      NlsProcessDestroy();
      NlsDestroyProcessCache();
    }
    return 1;
  }
  gpServerNlsUserInfo = a3 + 376;
  if ( !(unsigned int)NlsProcessInitialize() )
  {
    memset_0(g_pSortHash, 0, sizeof(g_pSortHash));
    memset_0(g_pSortGuidHash, 0, sizeof(g_pSortGuidHash));
    memset_0(g_pSortVersionDlls, 0, sizeof(g_pSortVersionDlls));
    return 1;
  }
  return 0;
}
