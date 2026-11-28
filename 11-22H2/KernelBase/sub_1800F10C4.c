/*
 * XREFs of sub_1800F10C4 @ 0x1800F10C4
 * Callers:
 *     sub_1800EDFA0 @ 0x1800EDFA0 (sub_1800EDFA0.c)
 *     sub_1800EE028 @ 0x1800EE028 (sub_1800EE028.c)
 *     sub_1800F0DA0 @ 0x1800F0DA0 (sub_1800F0DA0.c)
 *     sub_1800F1980 @ 0x1800F1980 (sub_1800F1980.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F10C4(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 104);
  if ( v1 )
    return a1 + 4 * v1;
  *(_BYTE *)a1 = 1;
  return a1 + 4;
}
