/*
 * XREFs of sub_18008CED0 @ 0x18008CED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18008CED0(__int64 a1, __int64 a2, int a3, int a4, unsigned int a5)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 28) = 1LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  result = a5;
  *(_DWORD *)(a1 + 8) = a5;
  *(_QWORD *)(a1 + 40) = a2;
  *(_DWORD *)a1 = a3;
  *(_DWORD *)(a1 + 4) = a4;
  return result;
}
