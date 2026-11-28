/*
 * XREFs of sub_180058980 @ 0x180058980
 * Callers:
 *     sub_180058904 @ 0x180058904 (sub_180058904.c)
 *     sub_180135A68 @ 0x180135A68 (sub_180135A68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180058980(char *a1, unsigned __int16 *a2, int a3)
{
  unsigned int v3; // r9d
  unsigned __int16 v5; // r10
  int v6; // ebx

  v3 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      v5 = *a1;
      v6 = *a2;
      if ( v5 != (_WORD)v6 && ((unsigned __int16)(v5 - 65) > 0x19u || v5 + 32 != v6) )
        break;
      ++a1;
      ++a2;
      if ( !--a3 )
        return v3;
    }
    return (unsigned __int16)v6 < v5 ? 1 : -1;
  }
  return v3;
}
