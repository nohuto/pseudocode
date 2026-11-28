/*
 * XREFs of sub_1C003CE10 @ 0x1C003CE10
 * Callers:
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     sub_1C0037544 @ 0x1C0037544 (sub_1C0037544.c)
 *     sub_1C0037A84 @ 0x1C0037A84 (sub_1C0037A84.c)
 *     sub_1C003D23C @ 0x1C003D23C (sub_1C003D23C.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 *     sub_1C003F04C @ 0x1C003F04C (sub_1C003F04C.c)
 *     sub_1C003F110 @ 0x1C003F110 (sub_1C003F110.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003CEA8 @ 0x1C003CEA8 (sub_1C003CEA8.c)
 */

char __fastcall sub_1C003CE10(__int64 a1)
{
  int *v1; // rbx
  char v2; // al
  int v3; // ecx
  unsigned int v4; // ecx
  char result; // al

  v1 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = sub_1C003CEA8();
  v3 = v1[332];
  if ( v2 )
  {
    v4 = v3 | 0x10000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFEFFFF;
    result = 0;
  }
  v1[332] = v4;
  return result;
}
