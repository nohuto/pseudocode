/*
 * XREFs of sub_1C0027254 @ 0x1C0027254
 * Callers:
 *     sub_1C0001010 @ 0x1C0001010 (sub_1C0001010.c)
 * Callees:
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 */

void __fastcall sub_1C0027254(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // si

  v4 = sub_1C00137A0(a1, a2);
  sub_1C0006490(a1, a2);
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  sub_1C00123F0(a1, v4);
}
