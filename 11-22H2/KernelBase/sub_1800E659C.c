/*
 * XREFs of sub_1800E659C @ 0x1800E659C
 * Callers:
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 * Callees:
 *     sub_1800E6A10 @ 0x1800E6A10 (sub_1800E6A10.c)
 */

char __fastcall sub_1800E659C(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = sub_1800E6A10(a1, v5);
  if ( result )
  {
LABEL_5:
    v7 = *a2;
    v8 = a1[2];
    v9 = *a1;
    *a2 = 0LL;
    *(_QWORD *)(v9 + 8 * v8) = v7;
    result = 1;
    ++a1[2];
  }
  return result;
}
