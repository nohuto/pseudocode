/*
 * XREFs of sub_1800BC234 @ 0x1800BC234
 * Callers:
 *     sub_180042954 @ 0x180042954 (sub_180042954.c)
 * Callees:
 *     sub_1800D7DB8 @ 0x1800D7DB8 (sub_1800D7DB8.c)
 *     sub_1800D8488 @ 0x1800D8488 (sub_1800D8488.c)
 */

void __fastcall sub_1800BC234(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  if ( a1 )
  {
    if ( a1 == 1 && qword_180383D90 )
    {
      sub_1800D8488();
      qword_180383D90 = 0LL;
    }
  }
  else if ( !qword_180383D90 )
  {
    qword_180383D90 = sub_1800D7DB8(&unk_180384480, *a4);
  }
}
