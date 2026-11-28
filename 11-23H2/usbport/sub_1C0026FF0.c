/*
 * XREFs of sub_1C0026FF0 @ 0x1C0026FF0
 * Callers:
 *     sub_1C002A058 @ 0x1C002A058 (sub_1C002A058.c)
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 */

void __fastcall sub_1C0026FF0(__int64 a1, int *a2)
{
  KIRQL v4; // al
  int v5; // r9d
  KIRQL v6; // si
  int v7; // r9d
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d

  sub_1C00117B0((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = sub_1C00137A0(a1, (__int64)a2);
  v5 = a2[79];
  v6 = v4;
  if ( v5 )
  {
    v7 = v5 - 1;
    if ( !v7 )
      goto LABEL_7;
    v8 = v7 - 1;
    if ( !v8 )
    {
      v11 = 6;
      goto LABEL_8;
    }
    v9 = v8 - 1;
    if ( !v9 || (v10 = v9 - 1) == 0 )
    {
      v11 = 5;
      goto LABEL_8;
    }
    if ( v10 == 3 )
    {
LABEL_7:
      v11 = 7;
LABEL_8:
      sub_1C00035C4(a1, (__int64)a2, 2, v11);
    }
  }
  a2[74] = 0;
  sub_1C00123F0(a1, v6);
}
