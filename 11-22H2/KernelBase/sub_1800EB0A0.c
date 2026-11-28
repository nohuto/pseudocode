/*
 * XREFs of sub_1800EB0A0 @ 0x1800EB0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EC644 @ 0x1800EC644 (sub_1800EC644.c)
 */

__int64 __fastcall sub_1800EB0A0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 16);
  if ( *(_DWORD *)(a2 + 4) >= (unsigned int)result )
    return sub_1800EC644(**(_QWORD **)(a1 + 8));
  return result;
}
