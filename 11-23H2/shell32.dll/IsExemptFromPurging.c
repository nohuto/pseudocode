/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z
 * Callers:
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z
 *     IconCacheHandleAssociationChanged
 *     PurgeSystemIcon
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_GetCachedImageIndexW
 */

char __fastcall IsExemptFromPurging(int a1)
{
  int v2; // edi
  char v3; // bl
  int CachedImageIndexW; // eax
  struct _SHSTOCKICONINFO v6; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&v6, 0, sizeof(v6));
  v2 = -1;
  v3 = 0;
  if ( (int)GetShellIconLocation(0, &v6) < 0 )
  {
    CachedImageIndexW = -1;
  }
  else
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(v6.szPath, v6.iIcon, 0);
  }
  if ( a1 == CachedImageIndexW )
  {
    return 1;
  }
  memset_0(&v6, 0, sizeof(v6));
  if ( (int)GetShellIconLocation(3u, &v6) >= 0 )
  {
    v2 = Shell_GetCachedImageIndexW(v6.szPath, v6.iIcon, 0);
  }
  if ( a1 == v2 )
  {
    return 1;
  }
  return v3;
}
