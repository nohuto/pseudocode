/*
 * XREFs of sub_1800E7F74 @ 0x1800E7F74
 * Callers:
 *     sub_1800F1C98 @ 0x1800F1C98 (sub_1800F1C98.c)
 * Callees:
 *     sub_1800EABB4 @ 0x1800EABB4 (sub_1800EABB4.c)
 */

__int128 *__fastcall sub_1800E7F74(int a1)
{
  __int128 *result; // rax

  if ( a1 )
  {
    if ( a1 == 1 && qword_180383DC8 )
    {
      result = (__int128 *)sub_1800EABB4();
      qword_180383DC8 = 0LL;
    }
  }
  else if ( !qword_180383DC8 )
  {
    qword_180383840 = 0LL;
    qword_180383880 = 0LL;
    qword_180383848 = qword_180383DB8;
    result = &xmmword_180383800;
    qword_180383DC8 = (__int64)&xmmword_180383800;
    xmmword_180383800 = 0LL;
    xmmword_180383810 = 0LL;
    xmmword_180383820 = 0LL;
    xmmword_180383830 = 0LL;
    xmmword_180383850 = 0LL;
    xmmword_180383860 = 0LL;
    xmmword_180383870 = 0LL;
  }
  return result;
}
