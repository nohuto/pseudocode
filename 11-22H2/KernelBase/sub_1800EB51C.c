/*
 * XREFs of sub_1800EB51C @ 0x1800EB51C
 * Callers:
 *     sub_1800EDFA0 @ 0x1800EDFA0 (sub_1800EDFA0.c)
 *     sub_1800EE028 @ 0x1800EE028 (sub_1800EE028.c)
 * Callees:
 *     sub_1800EA0C4 @ 0x1800EA0C4 (sub_1800EA0C4.c)
 *     sub_1800ED0D0 @ 0x1800ED0D0 (sub_1800ED0D0.c)
 */

char __fastcall sub_1800EB51C(__int64 a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  *(_QWORD *)(a1 + 32) -= 16LL;
  if ( **(_QWORD **)(a1 + 32) && (*(_BYTE *)(a1 + 72) & 1) == 0 )
  {
    v3 = *(_QWORD *)a1;
    LOBYTE(v6) = 10;
    sub_1800EA0C4(v3, &v6);
    sub_1800ED0D0(a1);
  }
  v4 = *(_QWORD *)a1;
  LOBYTE(v6) = 93;
  sub_1800EA0C4(v4, &v6);
  return 1;
}
