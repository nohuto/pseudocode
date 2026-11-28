/*
 * XREFs of sub_18008B3DC @ 0x18008B3DC
 * Callers:
 *     sub_18001C928 @ 0x18001C928 (sub_18001C928.c)
 *     sub_18002713C @ 0x18002713C (sub_18002713C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18008B3DC(int a1, int a2)
{
  unsigned __int8 v3; // cl

  switch ( a1 )
  {
    case 0:
      return 255LL;
    case 1:
      return a2 == 0 ? 4 : 0;
    case 2:
      return a2 != 0 ? 1 : 5;
    case 3:
      return a2 != 0 ? 2 : 6;
    case 4:
      return a2 != 0 ? 3 : 7;
    case 5:
      return a2 != 0 ? 8 : 10;
  }
  if ( a1 != 6 )
  {
    v3 = a1 - 100;
    if ( v3 <= 0x31u )
      return v3 + (a2 != 0 ? 100 : 150);
    return 255LL;
  }
  return a2 != 0 ? 9 : 11;
}
