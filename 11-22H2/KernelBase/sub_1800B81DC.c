/*
 * XREFs of sub_1800B81DC @ 0x1800B81DC
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     sub_1800B78D0 @ 0x1800B78D0 (sub_1800B78D0.c)
 * Callees:
 *     sub_1800B7F34 @ 0x1800B7F34 (sub_1800B7F34.c)
 *     sub_1800B8158 @ 0x1800B8158 (sub_1800B8158.c)
 */

char __fastcall sub_1800B81DC(volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  sub_1800B7F34(a1, &v6);
  v2 = v6 & 1;
  sub_1800B8158(a1, v6 & 1, v3, v4);
  return v2;
}
