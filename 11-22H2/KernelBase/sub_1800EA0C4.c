/*
 * XREFs of sub_1800EA0C4 @ 0x1800EA0C4
 * Callers:
 *     sub_1800EB51C @ 0x1800EB51C (sub_1800EB51C.c)
 *     sub_1800EB578 @ 0x1800EB578 (sub_1800EB578.c)
 *     sub_1800EC1EC @ 0x1800EC1EC (sub_1800EC1EC.c)
 *     sub_1800EC7D8 @ 0x1800EC7D8 (sub_1800EC7D8.c)
 *     sub_1800EC83C @ 0x1800EC83C (sub_1800EC83C.c)
 *     sub_1800EDEC4 @ 0x1800EDEC4 (sub_1800EDEC4.c)
 * Callees:
 *     sub_1800F03A8 @ 0x1800F03A8 (sub_1800F03A8.c)
 */

char __fastcall sub_1800EA0C4(__int64 a1, _BYTE *a2)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 2072) < *(_QWORD *)(a1 + 2080) || (result = sub_1800F03A8(a1, 1LL)) != 0 )
  {
    result = 1;
    *(_BYTE *)(*(_QWORD *)(a1 + 2072))++ = *a2;
  }
  return result;
}
