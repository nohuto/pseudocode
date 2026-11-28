/*
 * XREFs of sub_180023724 @ 0x180023724
 * Callers:
 *     sub_180023068 @ 0x180023068 (sub_180023068.c)
 *     sub_1800234F4 @ 0x1800234F4 (sub_1800234F4.c)
 *     sub_1800570AC @ 0x1800570AC (sub_1800570AC.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 *     sub_18005BFC4 @ 0x18005BFC4 (sub_18005BFC4.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180023724(wint_t *a1)
{
  int v2; // eax
  unsigned int v3; // edx

  v2 = iswalpha(*a1);
  v3 = 0;
  if ( v2 && a1[1] == 58 || *a1 && a1[1] == 124 )
    return 1;
  return v3;
}
