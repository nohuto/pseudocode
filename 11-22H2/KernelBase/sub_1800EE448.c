/*
 * XREFs of sub_1800EE448 @ 0x1800EE448
 * Callers:
 *     sub_1800F1750 @ 0x1800F1750 (sub_1800F1750.c)
 *     sub_1800F17F0 @ 0x1800F17F0 (sub_1800F17F0.c)
 *     sub_1800F18C0 @ 0x1800F18C0 (sub_1800F18C0.c)
 *     sub_1800F1A40 @ 0x1800F1A40 (sub_1800F1A40.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

const CHAR *__fastcall sub_1800EE448(__int64 a1, char *a2, _BYTE *a3, const void *a4, size_t Size)
{
  size_t v7; // rbx

  v7 = -1LL;
  do
    ++v7;
  while ( a3[v7] );
  if ( v7 > 0xFF )
    return pszBase;
  memcpy(a2, a3, v7);
  memcpy(&a2[v7], a4, Size);
  return a2;
}
