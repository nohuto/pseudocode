/*
 * XREFs of BaseNlsDllInitialize @ 0x1800EAC10
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x18003AFD0 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessDestroy @ 0x1800EAAF4 (NlsProcessDestroy.c)
 *     NlsProcessInitialize @ 0x1800EAC94 (NlsProcessInitialize.c)
 *     DestroySortingGlobals @ 0x180104BF0 (DestroySortingGlobals.c)
 *     NlsDestroyProcessCache @ 0x180115720 (NlsDestroyProcessCache.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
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
