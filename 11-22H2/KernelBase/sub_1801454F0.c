/*
 * XREFs of sub_1801454F0 @ 0x1801454F0
 * Callers:
 *     sub_18014553C @ 0x18014553C (sub_18014553C.c)
 * Callees:
 *     sub_1800333D8 @ 0x1800333D8 (sub_1800333D8.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 */

__int64 __fastcall sub_1801454F0(_WORD *a1)
{
  __int64 result; // rax

  do
  {
    result = sub_1800333D8();
    if ( !result )
    {
      result = sub_180040294((__int64)a1, 0);
      if ( !result )
        break;
    }
    a1 = *(_WORD **)(result + 24);
    if ( !a1 )
      break;
  }
  while ( *a1 );
  return result;
}
