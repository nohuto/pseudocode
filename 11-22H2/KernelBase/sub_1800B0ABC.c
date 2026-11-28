/*
 * XREFs of sub_1800B0ABC @ 0x1800B0ABC
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 */

_WORD *__fastcall sub_1800B0ABC(__int64 a1, __int64 a2)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  _WORD *result; // rax

  v4 = sub_18002303C(a1, *(_WORD **)(a1 + 8));
  sub_180023F38(a2, *v4);
  v6 = sub_18002303C(v5, (_WORD *)(*(_QWORD *)(a1 + 8) + 2LL));
  *(_QWORD *)(a1 + 8) = v6;
  sub_180023F38(a2, *v6);
  result = sub_18002303C(v7, (_WORD *)(*(_QWORD *)(a1 + 8) + 2LL));
  *(_QWORD *)(a1 + 8) = result;
  *(_DWORD *)(a2 + 40) = 0;
  return result;
}
