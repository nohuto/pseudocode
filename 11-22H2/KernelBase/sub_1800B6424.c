/*
 * XREFs of sub_1800B6424 @ 0x1800B6424
 * Callers:
 *     sub_18007384C @ 0x18007384C (sub_18007384C.c)
 * Callees:
 *     sub_1800738F0 @ 0x1800738F0 (sub_1800738F0.c)
 */

char __fastcall sub_1800B6424(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v4; // eax

  if ( a3 > 7 || (v4 = 204, !_bittest(&v4, a3)) )
  {
    if ( a3 - 256 > 0x7F )
      return sub_18013933C(a1 + 64, a3, a2);
  }
  sub_1800738F0(a1, a3, a2);
  return *(_BYTE *)(a1 + 56);
}
