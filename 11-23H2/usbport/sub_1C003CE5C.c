/*
 * XREFs of sub_1C003CE5C @ 0x1C003CE5C
 * Callers:
 *     sub_1C0014D90 @ 0x1C0014D90 (sub_1C0014D90.c)
 *     sub_1C003F04C @ 0x1C003F04C (sub_1C003F04C.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C003D160 @ 0x1C003D160 (sub_1C003D160.c)
 */

char __fastcall sub_1C003CE5C(__int64 a1)
{
  int *v1; // rbx
  char v2; // al
  int v3; // ecx
  unsigned int v4; // ecx
  char result; // al

  v1 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v1, *v1, 0x4F444648u);
  v2 = sub_1C003D160();
  v3 = v1[332];
  if ( v2 )
  {
    v4 = v3 | 0x8000;
    result = 1;
  }
  else
  {
    v4 = v3 & 0xFFFF7FFF;
    result = 0;
  }
  v1[332] = v4;
  return result;
}
