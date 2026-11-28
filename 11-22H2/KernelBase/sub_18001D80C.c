/*
 * XREFs of sub_18001D80C @ 0x18001D80C
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 *     sub_18006E648 @ 0x18006E648 (sub_18006E648.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001D80C(_DWORD *a1, unsigned __int64 a2)
{
  if ( a2 - 16 <= 0x3FFFFFF0 && *a1 == 944329281 && a1[2] >= 0x10u )
    return a2 < (unsigned int)a1[2] ? 0x80073D55 : 0;
  else
    return 2147958101LL;
}
