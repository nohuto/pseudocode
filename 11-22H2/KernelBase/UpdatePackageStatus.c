/*
 * XREFs of UpdatePackageStatus @ 0x1800A9F40
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     RemovePackageStatus @ 0x18015F800 (RemovePackageStatus.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePackageStatus(_WORD *a1, __int64 a2, __int64 a3)
{
  if ( a1
    && *a1
    && (((unsigned int)a3 | (unsigned int)a2) & 0xFC801C20) == 0
    && (unsigned int)a3 | (unsigned int)a2
    && ((unsigned int)a2 & (unsigned int)a3) == 0 )
  {
    return sub_1800A9F74(a1, a2, a3, 0LL);
  }
  else
  {
    return 87LL;
  }
}
