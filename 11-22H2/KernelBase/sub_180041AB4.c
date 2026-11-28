/*
 * XREFs of sub_180041AB4 @ 0x180041AB4
 * Callers:
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D83F4 @ 0x1800D83F4 (sub_1800D83F4.c)
 *     sub_1800D8508 @ 0x1800D8508 (sub_1800D8508.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800E0644 @ 0x1800E0644 (sub_1800E0644.c)
 *     sub_1800E2E8C @ 0x1800E2E8C (sub_1800E2E8C.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     sub_18003E9C4 @ 0x18003E9C4 (sub_18003E9C4.c)
 */

BOOL __fastcall sub_180041AB4(void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return sub_18003E9C4(v1);
  return result;
}
