/*
 * XREFs of sub_1800EAD40 @ 0x1800EAD40
 * Callers:
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 * Callees:
 *     sub_1800EDC18 @ 0x1800EDC18 (sub_1800EDC18.c)
 */

__int64 __fastcall sub_1800EAD40(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return sub_1800EDC18();
  return result;
}
