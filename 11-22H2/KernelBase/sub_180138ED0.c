/*
 * XREFs of sub_180138ED0 @ 0x180138ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180139C68 @ 0x180139C68 (sub_180139C68.c)
 */

__int64 __fastcall sub_180138ED0(__int64 a1, char a2, __int64 a3)
{
  __int64 result; // rax

  if ( !a2 && (*(_BYTE *)(a3 + 4) & 2) == 0 )
  {
    if ( *(_DWORD *)(a1 + 20) == 1 )
    {
      return sub_180139B10(a1, a3);
    }
    else if ( *(_DWORD *)(a1 + 20) == 2 )
    {
      return sub_180139C68(a1, a3);
    }
  }
  return result;
}
