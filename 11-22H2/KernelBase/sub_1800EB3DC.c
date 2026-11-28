/*
 * XREFs of sub_1800EB3DC @ 0x1800EB3DC
 * Callers:
 *     sub_1800EABB4 @ 0x1800EABB4 (sub_1800EABB4.c)
 *     sub_1800F0218 @ 0x1800F0218 (sub_1800F0218.c)
 * Callees:
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 */

__int64 __fastcall sub_1800EB3DC(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    sub_1800681C8(v2);
  return a1;
}
