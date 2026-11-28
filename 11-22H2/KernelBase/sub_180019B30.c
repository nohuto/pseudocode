/*
 * XREFs of sub_180019B30 @ 0x180019B30
 * Callers:
 *     sub_180003E10 @ 0x180003E10 (sub_180003E10.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     CreateStateContainer @ 0x180018920 (CreateStateContainer.c)
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 *     sub_180019458 @ 0x180019458 (sub_180019458.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     CreateStateSubcontainer @ 0x180019A90 (CreateStateSubcontainer.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     sub_1800B7D90 @ 0x1800B7D90 (sub_1800B7D90.c)
 *     sub_1801543B8 @ 0x1801543B8 (sub_1801543B8.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 * Callees:
 *     sub_180151168 @ 0x180151168 (sub_180151168.c)
 */

__int64 sub_180019B30(int a1, int a2, int a3, int a4, const char *a5, ...)
{
  if ( a4 < 0 )
    sub_180151168(a1, a2, a3, a4);
  return (unsigned int)a4;
}
