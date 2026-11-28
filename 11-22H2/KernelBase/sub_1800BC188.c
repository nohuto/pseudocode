/*
 * XREFs of sub_1800BC188 @ 0x1800BC188
 * Callers:
 *     sub_180042954 @ 0x180042954 (sub_180042954.c)
 * Callees:
 *     sub_1800E2BC8 @ 0x1800E2BC8 (sub_1800E2BC8.c)
 */

void *__fastcall sub_1800BC188(int a1)
{
  void *result; // rax

  if ( a1 )
  {
    if ( a1 == 1 && qword_180383D70 )
    {
      result = (void *)sub_1800E2BC8();
      qword_180383D70 = 0LL;
    }
  }
  else if ( !qword_180383D70 )
  {
    result = &unk_180384470;
    qword_180383D70 = (__int64)&unk_180384470;
  }
  return result;
}
