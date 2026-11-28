/*
 * XREFs of sub_1800D75F4 @ 0x1800D75F4
 * Callers:
 *     sub_1800D9198 @ 0x1800D9198 (sub_1800D9198.c)
 *     sub_1800D91F4 @ 0x1800D91F4 (sub_1800D91F4.c)
 *     sub_1800DFB84 @ 0x1800DFB84 (sub_1800DFB84.c)
 *     sub_1800E2C14 @ 0x1800E2C14 (sub_1800E2C14.c)
 *     sub_1800E2C78 @ 0x1800E2C78 (sub_1800E2C78.c)
 *     sub_1800E5B64 @ 0x1800E5B64 (sub_1800E5B64.c)
 * Callees:
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 */

char __fastcall sub_1800D75F4(__int64 a1, _BYTE *a2)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 2072) < *(_QWORD *)(a1 + 2080) || (result = sub_1800E6ACC(a1, 1LL)) != 0 )
  {
    result = 1;
    *(_BYTE *)(*(_QWORD *)(a1 + 2072))++ = *a2;
  }
  return result;
}
