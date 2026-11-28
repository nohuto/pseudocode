/*
 * XREFs of sub_180043500 @ 0x180043500
 * Callers:
 *     sub_18004347C @ 0x18004347C (sub_18004347C.c)
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180043500(unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( *a1 )
    result = *a1;
  else
    result = a1[4] + 2LL;
  if ( *((_BYTE *)a1 + 2) == 1 )
  {
    result += 2LL;
  }
  else if ( *((_BYTE *)a1 + 2) == 2 )
  {
    result += 4LL;
  }
  return result;
}
