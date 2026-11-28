/*
 * XREFs of ?SHFixAmpersands@@YAPEAGPEBG@Z @ 0x18059B3F4
 * Callers:
 *     ?_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z @ 0x1803FD40C (-_InsertTravelLogItem@CTravelLog@@IEAAJPEAUHMENU__@@PEAUIShellTravelLogUI@@HHPEBGK@Z.c)
 *     ?EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z @ 0x180421218 (-EscapeAcceleratorsInName@@YAXPEAG_KPEBG@Z.c)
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
  _WORD *v6; // rax
  _WORD *v7; // r8
  unsigned __int16 *v8; // rcx
  int j; // edx
  unsigned __int16 v10; // ax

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
  v6 = LocalAlloc(0x40u, 2 * v5);
  v7 = v6;
  if ( v6 )
  {
    v8 = v6;
    for ( j = 0; *v1; ++j )
    {
      if ( j > (int)v5 - 2 )
        break;
      v10 = *v1;
      if ( *v1 == 38 )
      {
        *v8++ = 38;
        v10 = *v1;
        ++j;
      }
      *v8 = v10;
      ++v1;
      ++v8;
    }
  }
  return v7;
}
