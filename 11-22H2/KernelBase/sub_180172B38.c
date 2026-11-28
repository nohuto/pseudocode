/*
 * XREFs of sub_180172B38 @ 0x180172B38
 * Callers:
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 * Callees:
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 */

BOOL __fastcall sub_180172B38(__int64 a1)
{
  void *v2; // rcx
  BOOL result; // eax
  void *v4; // rcx

  v2 = *(void **)a1;
  if ( v2 )
    result = sub_1800681C8(v2);
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    return sub_1800681C8(v4);
  return result;
}
