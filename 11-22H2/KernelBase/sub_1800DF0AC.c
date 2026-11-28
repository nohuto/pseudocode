/*
 * XREFs of sub_1800DF0AC @ 0x1800DF0AC
 * Callers:
 *     sub_1800D8E0C @ 0x1800D8E0C (sub_1800D8E0C.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_1800DF0AC(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  unsigned __int64 result; // rax
  unsigned __int64 v8; // r8

  if ( a4 < a6 )
  {
    do
    {
      result = a3 - a4;
      if ( a3 - a4 < a5 )
        break;
      v8 = a4 + a5;
      if ( a4 + a5 >= a6 )
      {
        result = a6 - a4;
        if ( a6 - a4 <= a5 + a4 - a6 )
          break;
      }
      --*(_BYTE *)(a2 + a1 - 1);
      a4 += a5;
    }
    while ( v8 < a6 );
  }
  return result;
}
