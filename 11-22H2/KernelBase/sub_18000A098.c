/*
 * XREFs of sub_18000A098 @ 0x18000A098
 * Callers:
 *     sub_18000A04C @ 0x18000A04C (sub_18000A04C.c)
 * Callees:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_18015F594 @ 0x18015F594 (sub_18015F594.c)
 */

void __fastcall sub_18000A098(_DWORD *a1)
{
  __int64 v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = sub_18000A2B8(a1, sub_18016B2B0);
    sub_18015F594(*(_QWORD *)(v2 + 8), a1 + 2);
  }
  *a1 = 3;
}
