/*
 * XREFs of sub_1C00270A0 @ 0x1C00270A0
 * Callers:
 *     sub_1C0026EC8 @ 0x1C0026EC8 (sub_1C0026EC8.c)
 * Callees:
 *     sub_1C00035C4 @ 0x1C00035C4 (sub_1C00035C4.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C00191EC @ 0x1C00191EC (sub_1C00191EC.c)
 */

void __fastcall sub_1C00270A0(__int64 a1, int *a2)
{
  KIRQL v4; // bp

  sub_1C00117B0((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = sub_1C00137A0(a1, (__int64)a2);
  if ( a2[79] == 7 )
  {
    sub_1C00035C4(a1, (__int64)a2, 1, 1);
    sub_1C00191EC(a1, (__int64)(a2 + 60), (__int64)a2, 1668310104, 0);
  }
  a2[74] = 0;
  sub_1C00123F0(a1, v4);
}
