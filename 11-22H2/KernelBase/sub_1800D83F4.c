/*
 * XREFs of sub_1800D83F4 @ 0x1800D83F4
 * Callers:
 *     sub_1800D82F0 @ 0x1800D82F0 (sub_1800D82F0.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 * Callees:
 *     sub_180041AB4 @ 0x180041AB4 (sub_180041AB4.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

int __fastcall sub_1800D83F4(__int64 a1)
{
  int result; // eax
  void *v3; // rcx
  void *v4; // rcx

  result = sub_180041AB4((void **)(a1 + 80));
  v3 = *(void **)(a1 + 72);
  if ( v3 )
    result = sub_1800681C8(v3);
  v4 = *(void **)(a1 + 48);
  if ( v4 )
    return sub_1800E7764(v4);
  return result;
}
