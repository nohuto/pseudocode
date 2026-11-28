/*
 * XREFs of sub_1800D9198 @ 0x1800D9198
 * Callers:
 *     sub_1800E5B64 @ 0x1800E5B64 (sub_1800E5B64.c)
 *     sub_1800E5CA8 @ 0x1800E5CA8 (sub_1800E5CA8.c)
 * Callees:
 *     sub_1800D75F4 @ 0x1800D75F4 (sub_1800D75F4.c)
 *     sub_1800E4994 @ 0x1800E4994 (sub_1800E4994.c)
 */

char __fastcall sub_1800D9198(__int64 a1, int a2)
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
    sub_1800D75F4(v3, &v6);
    sub_1800E4994(a1);
  }
  v4 = *(_QWORD *)a1;
  LOBYTE(v6) = 93;
  sub_1800D75F4(v4, &v6);
  return 1;
}
