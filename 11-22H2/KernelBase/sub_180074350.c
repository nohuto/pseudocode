/*
 * XREFs of sub_180074350 @ 0x180074350
 * Callers:
 *     sub_180073CA8 @ 0x180073CA8 (sub_180073CA8.c)
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 *     sub_180074270 @ 0x180074270 (sub_180074270.c)
 * Callees:
 *     memcmp @ 0x1800F32CB (memcmp.c)
 */

__int64 __fastcall sub_180074350(__int64 a1, const void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *(unsigned __int16 *)(a1 + 8);
  if ( a3 == v3 )
    return (unsigned int)memcmp(a2, *(const void **)(a1 + 24), a3);
  else
    return (unsigned int)(a3 - v3);
}
