/*
 * XREFs of sub_1801727E4 @ 0x1801727E4
 * Callers:
 *     sub_180171D40 @ 0x180171D40 (sub_180171D40.c)
 *     sub_180171EE0 @ 0x180171EE0 (sub_180171EE0.c)
 *     sub_1801720E0 @ 0x1801720E0 (sub_1801720E0.c)
 *     sub_180172250 @ 0x180172250 (sub_180172250.c)
 *     sub_180172310 @ 0x180172310 (sub_180172310.c)
 *     sub_1801723E0 @ 0x1801723E0 (sub_1801723E0.c)
 *     sub_1801724B0 @ 0x1801724B0 (sub_1801724B0.c)
 *     sub_1801728C0 @ 0x1801728C0 (sub_1801728C0.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall sub_1801727E4(__int64 a1, char a2)
{
  __int64 v2; // rax

  if ( a1 )
  {
    v2 = -1LL;
    if ( a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      LOWORD(v2) = 2 * v2;
    }
    else
    {
      do
        ++v2;
      while ( *(_BYTE *)(a1 + v2) );
    }
  }
  else
  {
    LOWORD(v2) = 0;
  }
  return v2;
}
