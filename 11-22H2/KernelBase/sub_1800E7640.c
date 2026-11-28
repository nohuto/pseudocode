/*
 * XREFs of sub_1800E7640 @ 0x1800E7640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char *__fastcall sub_1800E7640(__int64 a1)
{
  char *result; // rax

  result = "unknown exception";
  if ( *(_QWORD *)(a1 + 8) )
    return *(char **)(a1 + 8);
  return result;
}
