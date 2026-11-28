/*
 * XREFs of sub_1800EACD8 @ 0x1800EACD8
 * Callers:
 *     sub_1800E8A2C @ 0x1800E8A2C (sub_1800E8A2C.c)
 * Callees:
 *     sub_1800F0570 @ 0x1800F0570 (sub_1800F0570.c)
 */

__int64 __fastcall sub_1800EACD8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return sub_1800F0570(*(_QWORD *)a1, *(_QWORD *)(a1 + 8));
  return result;
}
