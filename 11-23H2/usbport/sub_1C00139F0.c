/*
 * XREFs of sub_1C00139F0 @ 0x1C00139F0
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C0010988 @ 0x1C0010988 (sub_1C0010988.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 *     sub_1C0013A6C @ 0x1C0013A6C (sub_1C0013A6C.c)
 *     sub_1C0015D9C @ 0x1C0015D9C (sub_1C0015D9C.c)
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C001702C @ 0x1C001702C (sub_1C001702C.c)
 *     sub_1C00170F0 @ 0x1C00170F0 (sub_1C00170F0.c)
 *     sub_1C0026C60 @ 0x1C0026C60 (sub_1C0026C60.c)
 *     sub_1C0026D44 @ 0x1C0026D44 (sub_1C0026D44.c)
 *     sub_1C00292B8 @ 0x1C00292B8 (sub_1C00292B8.c)
 *     sub_1C0037FA0 @ 0x1C0037FA0 (sub_1C0037FA0.c)
 *     sub_1C00381D0 @ 0x1C00381D0 (sub_1C00381D0.c)
 *     sub_1C0038250 @ 0x1C0038250 (sub_1C0038250.c)
 *     sub_1C0038900 @ 0x1C0038900 (sub_1C0038900.c)
 *     sub_1C0038E00 @ 0x1C0038E00 (sub_1C0038E00.c)
 *     sub_1C0039340 @ 0x1C0039340 (sub_1C0039340.c)
 *     sub_1C0039440 @ 0x1C0039440 (sub_1C0039440.c)
 *     sub_1C00395A0 @ 0x1C00395A0 (sub_1C00395A0.c)
 *     sub_1C003AE7C @ 0x1C003AE7C (sub_1C003AE7C.c)
 *     sub_1C003FF24 @ 0x1C003FF24 (sub_1C003FF24.c)
 *     sub_1C0040750 @ 0x1C0040750 (sub_1C0040750.c)
 *     sub_1C0040BB0 @ 0x1C0040BB0 (sub_1C0040BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00139F0(__int64 a1, int a2)
{
  if ( a1 )
    *(_DWORD *)(a1 + 4) = a2;
  switch ( a2 )
  {
    case -2147483136:
    case -2147482880:
    case -2147482112:
    case -1073739264:
      return 3221225485LL;
    case -1073738240:
      return 3221225659LL;
    case -1073737728:
      return 3221225626LL;
    case -1073713152:
      return 3221225629LL;
    case -1073676288:
      return 3221225760LL;
  }
  return a2 != 0 ? 0xC0000001 : 0;
}
