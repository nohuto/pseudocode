/*
 * XREFs of sub_180081204 @ 0x180081204
 * Callers:
 *     sub_1800239A4 @ 0x1800239A4 (sub_1800239A4.c)
 *     sub_18008115C @ 0x18008115C (sub_18008115C.c)
 *     sub_1800B0A00 @ 0x1800B0A00 (sub_1800B0A00.c)
 *     sub_1801355B4 @ 0x1801355B4 (sub_1801355B4.c)
 * Callees:
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023F38 @ 0x180023F38 (sub_180023F38.c)
 */

unsigned __int16 *__fastcall sub_180081204(
        __int64 a1,
        _WORD *a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int16 a6,
        __int16 a7)
{
  unsigned __int16 *result; // rax
  unsigned __int16 *v10; // rbx
  unsigned __int16 v11; // cx

  while ( 1 )
  {
    result = sub_18002303C(a1, a2);
    v10 = result;
    v11 = *result;
    if ( !*result || v11 == a4 || v11 == a5 || v11 == a6 || v11 == a7 )
      break;
    sub_180023F38(a3, v11);
    a2 = v10 + 1;
  }
  return result;
}
