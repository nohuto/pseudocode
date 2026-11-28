/*
 * XREFs of sub_1800B8C48 @ 0x1800B8C48
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 *     RemovePackageDependency @ 0x180158160 (RemovePackageDependency.c)
 * Callees:
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 */

_RTL_SRWLOCK **__fastcall sub_1800B8C48(_RTL_SRWLOCK **a1)
{
  sub_180041F1C(a1, &stru_180383D00);
  return a1;
}
