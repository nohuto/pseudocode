/*
 * XREFs of sub_1800D79D8 @ 0x1800D79D8
 * Callers:
 *     sub_1800DEF44 @ 0x1800DEF44 (sub_1800DEF44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800D79D8(__int64 a1, double a2)
{
  __int64 v3; // rdx
  int v4; // ecx
  __int64 v5; // rax
  __int64 result; // rax

  v3 = (*(_QWORD *)&a2 >> 52) & 0x7FFLL;
  v4 = v3 - 1075;
  if ( ((*(_QWORD *)&a2 >> 52) & 0x7FF) == 0 )
    v4 = -1074;
  v5 = (*(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL) + 0x10000000000000LL;
  if ( !(_DWORD)v3 )
    v5 = *(_QWORD *)&a2 & 0xFFFFFFFFFFFFFLL;
  *(_QWORD *)a1 = v5;
  result = a1;
  *(_DWORD *)(a1 + 8) = v4;
  return result;
}
