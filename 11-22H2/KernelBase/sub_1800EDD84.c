/*
 * XREFs of sub_1800EDD84 @ 0x1800EDD84
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EDD84(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v4; // rcx
  unsigned __int64 i; // rdx
  __int64 result; // rax

  v2 = a2 - *a1;
  v4 = a1[2];
  for ( i = v2 >> 2; i < v4 - 1; ++i )
  {
    *(_DWORD *)(*a1 + 4 * i) = *(_DWORD *)(*a1 + 4 * i + 4);
    v4 = a1[2];
  }
  result = v4 - 1;
  a1[2] = v4 - 1;
  return result;
}
