/*
 * XREFs of sub_1800EA584 @ 0x1800EA584
 * Callers:
 *     sub_1800EB140 @ 0x1800EB140 (sub_1800EB140.c)
 *     sub_1800EB180 @ 0x1800EB180 (sub_1800EB180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EA584(__int64 a1, _QWORD *a2, int a3)
{
  int v3; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = RtlTestAndPublishWnfStateData(a1, 0LL, *a2, 4LL * a2[2], 0LL, a3);
  if ( v3 >= 0 )
    return 0LL;
  else
    return sub_1800FD3C0(retaddr, 96LL, "mincore\\featuretuning\\inc\\fc_util.h", (unsigned int)v3);
}
