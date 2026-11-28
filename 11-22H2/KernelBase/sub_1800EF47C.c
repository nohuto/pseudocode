/*
 * XREFs of sub_1800EF47C @ 0x1800EF47C
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_1800F0130 @ 0x1800F0130 (sub_1800F0130.c)
 */

char __fastcall sub_1800EF47C(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int64 v5; // rdx
  char result; // al
  __int64 v7; // rcx

  v2 = a1[1];
  if ( a1[2] < v2 )
    goto LABEL_5;
  v5 = 2 * v2;
  if ( !v2 )
    v5 = 10LL;
  result = sub_1800F0130(a1, v5);
  if ( result )
  {
LABEL_5:
    v7 = *a1 + 16LL * a1[2];
    *(_DWORD *)v7 = *(_DWORD *)a2;
    *(_DWORD *)(v7 + 4) = *(_DWORD *)(a2 + 4);
    *(_QWORD *)(v7 + 8) = *(_QWORD *)(a2 + 8);
    result = 1;
    *(_QWORD *)(a2 + 8) = 0LL;
    ++a1[2];
  }
  return result;
}
