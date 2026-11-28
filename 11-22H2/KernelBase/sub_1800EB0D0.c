/*
 * XREFs of sub_1800EB0D0 @ 0x1800EB0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_1800EB0D0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  int v4; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  v4 = RtlTestAndPublishWnfStateData(0x41C61A2BA3BC0875LL, 0LL, *a2, 8LL * a2[2], 0LL, *a3);
  if ( v4 < 0 )
    return (unsigned int)sub_1800FD3C0(retaddr, 96LL, "mincore\\featuretuning\\inc\\fc_util.h", (unsigned int)v4);
  return v3;
}
