/*
 * XREFs of sub_180058904 @ 0x180058904
 * Callers:
 *     ParseURLA @ 0x180058530 (ParseURLA.c)
 * Callees:
 *     sub_180058980 @ 0x180058980 (sub_180058980.c)
 */

__int64 __fastcall sub_180058904(__int64 a1, unsigned int a2)
{
  wchar_t **v3; // rdi
  __int64 v5; // rbx

  v3 = &off_180229F00;
  v5 = 0LL;
  do
  {
    if ( a2 == *((_DWORD *)v3 + 3) && !(unsigned int)sub_180058980(a1, *v3, a2) )
      return *((unsigned int *)&off_180229F00 + 6 * v5 + 2);
    v5 = (unsigned int)(v5 + 1);
    v3 += 3;
  }
  while ( (unsigned int)v5 < 0x18 );
  return 0LL;
}
