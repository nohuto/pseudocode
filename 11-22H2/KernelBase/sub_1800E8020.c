/*
 * XREFs of sub_1800E8020 @ 0x1800E8020
 * Callers:
 *     sub_1800F1C98 @ 0x1800F1C98 (sub_1800F1C98.c)
 * Callees:
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 */

void __fastcall sub_1800E8020(int a1)
{
  if ( a1 )
  {
    if ( a1 == 1 && qword_180383DC0 )
    {
      sub_1800E5834(qword_180383DC0);
      qword_180383DC0 = 0LL;
    }
  }
  else if ( !qword_180383DC0 )
  {
    qword_180384718 = 0LL;
    qword_180383DC0 = (__int64)&xmmword_180384708;
    xmmword_180384708 = 0LL;
  }
}
