/*
 * XREFs of sub_1800EF424 @ 0x1800EF424
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1800EFC30 @ 0x1800EFC30 (sub_1800EFC30.c)
 *     sub_1800F0C58 @ 0x1800F0C58 (sub_1800F0C58.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 * Callees:
 *     sub_1800F0084 @ 0x1800F0084 (sub_1800F0084.c)
 */

char __fastcall sub_1800EF424(_QWORD *a1, _DWORD *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char result; // al

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = sub_1800F0084(a1, v5);
  if ( result )
  {
LABEL_5:
    *(_DWORD *)(*a1 + 4LL * a1[2]) = *a2;
    result = 1;
    ++a1[2];
  }
  return result;
}
