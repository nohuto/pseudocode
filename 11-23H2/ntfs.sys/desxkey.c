/*
 * XREFs of desxkey
 * Callers:
 *     SetKeyTable
 * Callees:
 *     deskey
 */

__int64 __fastcall desxkey(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  deskey((_DWORD *)(a1 + 16), (_DWORD *)a2);
  *(_QWORD *)a1 = *(_QWORD *)(a2 + 8);
  result = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
