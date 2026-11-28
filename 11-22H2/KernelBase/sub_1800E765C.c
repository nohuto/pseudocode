/*
 * XREFs of sub_1800E765C @ 0x1800E765C
 * Callers:
 *     sub_1800D6D90 @ 0x1800D6D90 (sub_1800D6D90.c)
 *     sub_1800D6E7C @ 0x1800D6E7C (sub_1800D6E7C.c)
 *     sub_1800D70F0 @ 0x1800D70F0 (sub_1800D70F0.c)
 *     sub_1800D7160 @ 0x1800D7160 (sub_1800D7160.c)
 *     sub_1800D71D0 @ 0x1800D71D0 (sub_1800D71D0.c)
 *     sub_1800D7248 @ 0x1800D7248 (sub_1800D7248.c)
 *     sub_1800D72C0 @ 0x1800D72C0 (sub_1800D72C0.c)
 *     sub_1800D7330 @ 0x1800D7330 (sub_1800D7330.c)
 *     sub_1800D73A0 @ 0x1800D73A0 (sub_1800D73A0.c)
 *     sub_1800D7418 @ 0x1800D7418 (sub_1800D7418.c)
 *     sub_1800D748C @ 0x1800D748C (sub_1800D748C.c)
 *     sub_1800D7504 @ 0x1800D7504 (sub_1800D7504.c)
 *     sub_1800D757C @ 0x1800D757C (sub_1800D757C.c)
 *     sub_1800E6D04 @ 0x1800E6D04 (sub_1800E6D04.c)
 * Callees:
 *     sub_1800E2C14 @ 0x1800E2C14 (sub_1800E2C14.c)
 *     sub_1800E2C78 @ 0x1800E2C78 (sub_1800E2C78.c)
 *     sub_1800E2DAC @ 0x1800E2DAC (sub_1800E2DAC.c)
 *     sub_1800E6D40 @ 0x1800E6D40 (sub_1800E6D40.c)
 */

char __fastcall sub_1800E765C(__int64 *a1)
{
  __int64 v1; // rdi
  _DWORD *v3; // rax
  int v4; // edx
  __int64 v5; // rcx
  _DWORD *v6; // rsi
  int v7; // edx
  const char *v8; // rdx
  __int64 v9; // r8

  v1 = (__int64)(a1 + 11);
  v3 = (_DWORD *)sub_1800E6D40((__int64)(a1 + 11));
  v6 = v3;
  if ( *v3 == 2 )
  {
    sub_1800E2C14(a1, v4);
    v3 = (_DWORD *)sub_1800E6D40(v1);
    *v3 = 3;
  }
  else if ( !*v3 )
  {
    *(_DWORD *)sub_1800E6D40(v5) = 1;
    LOBYTE(v3) = sub_1800E2C78(a1, v7);
  }
  if ( *v6 != 3 )
  {
    v8 = "-";
    if ( a1[10] )
      v8 = (const char *)a1[10];
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    LOBYTE(v3) = sub_1800E2DAC((__int64)a1, (__int64)v8, v9);
  }
  return (char)v3;
}
