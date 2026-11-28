/*
 * XREFs of sub_1800D8250 @ 0x1800D8250
 * Callers:
 *     sub_1800D8430 @ 0x1800D8430 (sub_1800D8430.c)
 * Callees:
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

__int64 __fastcall sub_1800D8250(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) >= 0x10uLL )
    result = sub_1800E7764(*(PVOID *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 15LL;
  *(_BYTE *)a1 = 0;
  return result;
}
