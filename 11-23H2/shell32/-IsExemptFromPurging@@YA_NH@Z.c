/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z @ 0x18001363C
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180054AA8 (IconCacheHandleAssociationChanged.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18031E6D4 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     PurgeSystemIcon @ 0x18031F2B0 (PurgeSystemIcon.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180013720 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x18009ADA0 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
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
  if ( (int)GetShellIconLocation(SIID_DOCNOASSOC, &v6) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW(v6.szPath, v6.iIcon, 0);
  if ( a1 == CachedImageIndexW )
    return 1;
  memset_0(&v6, 0, sizeof(v6));
  if ( (int)GetShellIconLocation(SIID_FOLDER, &v6) >= 0 )
    v2 = Shell_GetCachedImageIndexW(v6.szPath, v6.iIcon, 0);
  if ( a1 == v2 )
    return 1;
  return v3;
}
