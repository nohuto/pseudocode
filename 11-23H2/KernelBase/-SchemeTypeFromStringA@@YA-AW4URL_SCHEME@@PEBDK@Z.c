/*
 * XREFs of ?SchemeTypeFromStringA@@YA?AW4URL_SCHEME@@PEBDK@Z @ 0x1800587F4
 * Callers:
 *     ParseURLA @ 0x180058420 (ParseURLA.c)
 * Callees:
 *     ?_StrCmpNMixed@@YAHPEBDPEBGK@Z @ 0x180058870 (-_StrCmpNMixed@@YAHPEBDPEBGK@Z.c)
 */

__int64 __fastcall SchemeTypeFromStringA(const char *a1, unsigned int a2)
{
  wchar_t **v3; // rdi
  __int64 v5; // rbx

  v3 = &off_180221F00;
  v5 = 0LL;
  do
  {
    if ( a2 == *((_DWORD *)v3 + 3) && !(unsigned int)_StrCmpNMixed(a1, *v3, a2) )
      return *((unsigned int *)&off_180221F00 + 6 * v5 + 2);
    v5 = (unsigned int)(v5 + 1);
    v3 += 3;
  }
  while ( (unsigned int)v5 < 0x18 );
  return 0LL;
}
