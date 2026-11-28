/*
 * XREFs of ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x180648E04
 * Callers:
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x1804828B8 (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x1804A65F8 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int16 *__fastcall SHFixAmpersands(const unsigned __int16 *a1)
{
  const unsigned __int16 *v1; // rbx
  int i; // edi
  PWSTR v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int16 *result; // rax
  unsigned __int16 *v7; // rcx
  int j; // edx

  v1 = a1;
  for ( i = 0; ; ++i )
  {
    v3 = StrChrW(a1, 0x26u);
    if ( !v3 )
      break;
    a1 = v3 + 1;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( v1[v4] );
  v5 = v4 + i + 1LL;
  result = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v5);
  if ( result )
  {
    v7 = result;
    for ( j = 0; *v1; ++v7 )
    {
      if ( j > (int)v5 - 2 )
        break;
      if ( *v1 == 38 )
      {
        *v7++ = 38;
        ++j;
      }
      ++j;
      *v7 = *v1++;
    }
  }
  return result;
}
