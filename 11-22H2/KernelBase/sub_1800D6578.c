/*
 * XREFs of sub_1800D6578 @ 0x1800D6578
 * Callers:
 *     sub_1800E57D4 @ 0x1800E57D4 (sub_1800E57D4.c)
 * Callees:
 *     sub_1800D5268 @ 0x1800D5268 (sub_1800D5268.c)
 *     sub_1800D52F8 @ 0x1800D52F8 (sub_1800D52F8.c)
 *     sub_1800E4ECC @ 0x1800E4ECC (sub_1800E4ECC.c)
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800D6578(__int64 a1, size_t a2, __int64 a3, const void *a4)
{
  unsigned __int64 v7; // rbp
  __int64 v8; // rbx
  _BYTE *v9; // rax
  _BYTE *v10; // r14

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1800E53CC();
  v7 = *(_QWORD *)(a1 + 24);
  v8 = sub_1800E4ECC();
  v9 = (_BYTE *)sub_1800D5268(v8 + 1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v8;
  v10 = v9;
  memcpy(v9, a4, a2);
  v10[a2] = 0;
  if ( v7 >= 0x10 )
    sub_1800D52F8(*(_QWORD **)a1, v7 + 1);
  *(_QWORD *)a1 = v10;
  return a1;
}
