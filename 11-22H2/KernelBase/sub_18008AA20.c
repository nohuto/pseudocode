/*
 * XREFs of sub_18008AA20 @ 0x18008AA20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E0BD8 @ 0x1800E0BD8 (sub_1800E0BD8.c)
 *     sub_1800E3158 @ 0x1800E3158 (sub_1800E3158.c)
 */

__int64 __fastcall sub_18008AA20(char a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    sub_1800E3158(qword_180383D60, 16407LL);
    return sub_1800E0BD8();
  }
  return result;
}
