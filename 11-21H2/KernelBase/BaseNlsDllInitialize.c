/*
 * XREFs of BaseNlsDllInitialize @ 0x1800354B4
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 * Callees:
 *     NlsProcessInitialize @ 0x180035C8C (NlsProcessInitialize.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     NlsProcessDestroy @ 0x18010EB4C (NlsProcessDestroy.c)
 *     NlsDestroyProcessCache @ 0x18010ECD8 (NlsDestroyProcessCache.c)
 *     DestroySortingGlobals @ 0x1801105C0 (DestroySortingGlobals.c)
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
    memset_0(&g_pSortHash, 0, 0x400uLL);
    memset_0(&g_pSortGuidHash, 0, 0x400uLL);
    memset_0(&g_pSortVersionDlls, 0, 0x50uLL);
    return 1;
  }
  return 0;
}
