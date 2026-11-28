/*
 * XREFs of sub_18006B2AC @ 0x18006B2AC
 * Callers:
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 *     sub_18006AE9C @ 0x18006AE9C (sub_18006AE9C.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_18006B2AC(unsigned __int64 a1, _WORD *a2)
{
  _WORD *result; // rax

  result = a2;
  if ( (unsigned __int64)a2 > a1 )
  {
    do
      --result;
    while ( (unsigned __int64)result > a1 && *result != 45 && *result != 95 );
    if ( result != a2 )
      *result = 0;
  }
  return result;
}
