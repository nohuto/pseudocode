/*
 * XREFs of sub_180043598 @ 0x180043598
 * Callers:
 *     sub_18004352C @ 0x18004352C (sub_18004352C.c)
 *     sub_180073DC4 @ 0x180073DC4 (sub_180073DC4.c)
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 *     sub_18013A66C @ 0x18013A66C (sub_18013A66C.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180043598(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[2] - *a1;
  if ( a2 + a1[1] - *a1 < v2 )
    return 1;
  if ( a2 < 2 * v2 )
    a2 = 2 * v2;
  return sub_1800435C8(a1, a2);
}
