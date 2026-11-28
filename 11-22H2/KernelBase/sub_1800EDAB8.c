/*
 * XREFs of sub_1800EDAB8 @ 0x1800EDAB8
 * Callers:
 *     sub_1800EABB4 @ 0x1800EABB4 (sub_1800EABB4.c)
 *     sub_1800F13D0 @ 0x1800F13D0 (sub_1800F13D0.c)
 * Callees:
 *     sub_1800F1494 @ 0x1800F1494 (sub_1800F1494.c)
 */

__int64 __fastcall sub_1800EDAB8(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 128) )
  {
    result = sub_1800F1494(*(_QWORD *)(a1 + 72));
    *(_QWORD *)(a1 + 128) = 0LL;
  }
  return result;
}
